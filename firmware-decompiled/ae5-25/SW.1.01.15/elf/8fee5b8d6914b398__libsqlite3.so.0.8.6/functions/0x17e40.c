// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dbd8、CARRY4，操作全局量 LAB_00017e94，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017e40
// 地址：0x17e40
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00017e40(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 local_18;

  iVar2 = *(int *)(param_1 + 0xd8);
  if (((iVar2 == 0) || (*(short *)(iVar2 + 0x28) < 0)) ||
     (uVar1 = *(uint *)(iVar2 + 0x48), uVar1 == 0)) {
    iVar2 = **(int **)(param_1 + 0x40);
    uVar1 = 0;
    if (iVar2 == 0) goto LAB_00017e94;
    local_18 = 0;
    iVar2 = (**(code **)(iVar2 + 0x18))(*(int **)(param_1 + 0x40),&local_18);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar1 = *(uint *)(param_1 + 0xa0);
    uVar1 = FUN_0007dbd8((uint)local_18 + uVar1 + -1,
                         local_18._4_4_ + ((int)uVar1 >> 0x1f) + (uint)CARRY4((uint)local_18,uVar1)
                         + -1 + (uint)((uint)local_18 + uVar1 != 0));
  }
  if (*(uint *)(param_1 + 0xa4) < uVar1) {
    *(uint *)(param_1 + 0xa4) = uVar1;
  }
LAB_00017e94:
  *param_2 = uVar1;
  return 0;
}
