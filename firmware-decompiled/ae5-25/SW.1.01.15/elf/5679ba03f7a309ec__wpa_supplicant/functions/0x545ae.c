// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00025314、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000545ae
// 地址：0x545ae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000545ae(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = 0;
  if ((param_3 == 0) || (iVar1 = FUN_00025314(param_3,param_2 << 1), iVar1 != 0)) {
    free(*(void **)(*param_1 + 0x810));
    iVar3 = *param_1;
    uVar2 = 0;
    *(int *)(iVar3 + 0x810) = iVar1;
    *(int *)(iVar3 + 0x80c) = param_2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
