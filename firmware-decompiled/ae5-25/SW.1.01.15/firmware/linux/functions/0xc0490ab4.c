// 功能：通用文件 open 校验：未设置 O_LARGEFILE 且文件大小可能超过 32 位有符号上限时返回 -EOVERFLOW，否则成功
// 名称：generic_file_open
// 地址：0xc0490ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_file_open(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;

  if (*(int *)(param_2 + 0x1c) << 0xe < 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  bVar3 = 0x7fffffff < *(uint *)(param_1 + 0x30);
  if ((int)(-(uint)bVar3 - iVar2) < 0 == (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar3))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffb5;
  }
  return uVar1;
}
