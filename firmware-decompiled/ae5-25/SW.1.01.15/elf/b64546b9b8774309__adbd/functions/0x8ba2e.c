// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002e0ee、FUN_0002de30、FUN_0002dd30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008ba2e
// 地址：0x8ba2e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ba2e(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_30;
  undefined4 local_2c;
  int *local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_c = 0;
  FUN_0005f7c8(param_3);
  local_10 = (undefined4 *)FUN_0005f884(param_3);
  if (local_10 != (undefined4 *)0x0) {
    local_14 = param_1 + 1;
    iVar1 = FUN_0002e0ee(param_1 + 6,param_2);
    if (iVar1 != 0) {
      param_1[9] = 0;
      FUN_0002de30(&local_28);
      local_28 = &local_30;
      local_20 = 2;
      local_1c = 0;
      iVar2 = FUN_0002dd30(param_2);
      iVar1 = iVar2 + 0x3e;
      if (-1 < iVar2 + 0x1f) {
        iVar1 = iVar2 + 0x1f;
      }
      *param_1 = (iVar1 >> 5) << 5;
      FUN_0002e2f2(local_14,0);
      iVar1 = FUN_0002e668(local_14,0x20);
      if (iVar1 != 0) {
        local_30 = *(int *)*param_2;
        local_2c = 0;
        local_24 = (uint)(local_30 != 0);
        iVar1 = FUN_00061fd4(local_10,local_14,&local_28,param_3);
        if ((iVar1 != 0) && (iVar1 = FUN_0002f4d6(local_10,local_10,0x20), iVar1 != 0)) {
          if (local_10[1] == 0) {
            iVar1 = FUN_0002e2f2(local_10,0xffffffff);
          }
          else {
            iVar1 = FUN_0002fa8e(local_10,1);
          }
          if ((iVar1 != 0) &&
             (iVar1 = FUN_0008815e(local_10,0,local_10,&local_28,param_3), iVar1 != 0)) {
            if ((int)local_10[1] < 1) {
              iVar1 = 0;
            }
            else {
              iVar1 = *(int *)*local_10;
            }
            param_1[0x10] = iVar1;
            param_1[0x11] = 0;
            FUN_0002e2f2(param_1 + 1,0);
            iVar1 = FUN_0002e668(param_1 + 1,*param_1 << 1);
            if ((iVar1 != 0) &&
               (iVar1 = FUN_0008815e(0,param_1 + 1,param_1 + 1,param_1 + 6,param_3), iVar1 != 0)) {
              local_c = 1;
            }
          }
        }
      }
    }
  }
  FUN_0005f82e(param_3);
  return local_c;
}
