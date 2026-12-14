// 功能：geniv 包装的 setauthsize：取内部 AEAD tfm，校验并设置其认证标签长度，成功后同步更新外层 tfm 的状态字段。
// 名称：aead_geniv_setauthsize
// 地址：0xc0506a40
// 组件：Linux
// 反编译器：Ghidra 12.2

int aead_geniv_setauthsize(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_1 + 0x80);
  if (*(uint *)(puVar3[0x18] - 0x20) < param_2) {
    return -0x16;
  }
  pcVar2 = *(code **)(puVar3[0x18] - 0x3c);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(puVar3), iVar1 == 0)) {
    iVar1 = 0;
    *puVar3 = param_2;
  }
  return iVar1;
}
