// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cb6b4、FUN_00020a34、mismatch、FUN_000d2318，使用字符串 "interface status ifindex %d mismatch (%d)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d3cf0
// 地址：0xd3cf0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d3cf0(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  if ((param_2 != 5) ||
     (iVar1 = FUN_000cb6b4(param_1,param_3 + 1,param_3,param_4,param_1,5,param_3), iVar1 == 0)) {
    return;
  }
  pcVar3 = *(code **)(*(int *)(iVar1 + 0x1a8) + 0x40);
  iVar2 = 0;
  if (pcVar3 != (code *)0x0) {
    iVar2 = (*pcVar3)(*(undefined4 *)(iVar1 + 0x128));
    if (*param_3 != iVar2) {
      FUN_00020a34(iVar1,2,"interface status ifindex %d mismatch (%d)",iVar2,*param_3);
      return;
    }
  }
  FUN_000d2318(iVar1,5,param_3,iVar2);
  return;
}
