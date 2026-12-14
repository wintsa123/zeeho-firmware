// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019572、FUN_000337a0、memset，使用字符串 "MAC list reallocation failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019e20
// 地址：0x19e20
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00019e20(int *param_1,int *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_00019572(*param_1,*param_2 + 1,0x90);
  if (iVar1 == 0) {
    FUN_000337a0(5,"MAC list reallocation failed");
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = *param_2;
    *param_1 = iVar1;
    *(undefined4 *)(iVar1 + iVar3 * 0x90) = *param_4;
    *(undefined2 *)(iVar1 + iVar3 * 0x90 + 4) = *(undefined2 *)(param_4 + 1);
    memset((void *)(*param_2 * 0x90 + *param_1 + 8),0,0x88);
    iVar1 = *param_1;
    uVar2 = 0;
    *(int *)(*param_2 * 0x90 + iVar1 + 0xc) = param_3;
    *(uint *)(*param_2 * 0x90 + iVar1 + 8) = (uint)(param_3 != 0);
    *param_2 = *param_2 + 1;
  }
  return uVar2;
}
