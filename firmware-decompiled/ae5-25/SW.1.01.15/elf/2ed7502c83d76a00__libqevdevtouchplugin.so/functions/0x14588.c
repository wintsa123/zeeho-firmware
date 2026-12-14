// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000143ce、FUN_0001452e、QHashData::rehash、FUN_000129ee，根据条件分支处理，返回处理结果。
// 名称：FUN_00014588
// 地址：0x14588
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

int FUN_00014588(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  FUN_000143ce();
  piVar1 = (int *)FUN_0001452e(param_1,param_2,&local_30);
  iVar2 = *piVar1;
  if (iVar2 == *param_1) {
    if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar2 + 0xc)) {
      QHashData::rehash(iVar2);
      piVar1 = (int *)FUN_0001452e(param_1,param_2,&local_30);
    }
    local_1c = 0;
    local_2c = 0xffffffff;
    uStack_28 = 0;
    local_24 = 0;
    uStack_20 = 0xffffffff;
    local_18 = 1;
    uStack_14 = 0;
    iVar2 = FUN_000129ee(param_1,local_30,param_2,&local_2c,piVar1);
  }
  return iVar2 + 0xc;
}
