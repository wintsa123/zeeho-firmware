// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_process_data，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000118f0
// 地址：0x118f0
// 组件：libidirectfbimageprovider_png.so
// 反编译器：Ghidra 12.2

int FUN_000118f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar4;
  int iVar3;
  undefined1 auStack_40 [4];
  int local_3c;
  uint local_38;
  undefined1 *local_34;
  undefined4 local_2c [2];

  local_34 = auStack_40;
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar1 < param_2) {
    local_38 = param_3 + 7U & 0xfffffff8;
    local_3c = 0x192fa3c8;
    do {
      iVar3 = (int)local_34 + -local_38;
      iVar4 = (int)local_34 + -local_38;
      if (iVar1 < 0) {
        return 0x192fa3a9;
      }
      while (iVar1 = (**(code **)(iVar2 + 0x38))(iVar2), iVar1 == 0) {
        iVar1 = (**(code **)(iVar2 + 0x30))(iVar2,param_3,iVar3,local_2c);
        if (iVar1 != 0) {
          return iVar1;
        }
        png_process_data(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),iVar4,
                         local_2c[0]);
        iVar1 = *(int *)(param_1 + 0x1c);
        if (iVar1 < 0) {
          if (iVar1 == -2) {
            return 0x192fa3c0;
          }
          if (iVar1 == -1) {
            return 0x192fa3a9;
          }
          return 0;
        }
        if (param_2 <= iVar1) {
          return 0;
        }
      }
      iVar1 = (**(code **)(iVar2 + 0x28))(iVar2,1);
      if (iVar1 == local_3c) {
        return 0x192fa3a9;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
    } while (iVar1 < param_2);
  }
  return 0;
}
