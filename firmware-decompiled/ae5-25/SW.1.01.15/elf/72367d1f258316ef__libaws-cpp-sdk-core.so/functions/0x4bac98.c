// 功能：按所选函数表驱动流式摘要/密钥派生：先用 FUN_00514ee0 提取参数，依次对 param_4 至 param_7 指向的字节块调用表项 +8 写入，再循环调用表项 +0x10、+8 更新并重放输入，最后调用 +0x14 收尾；空表项或回调失败返回 -1。
// 名称：FUN_004bac98
// 地址：0x4bac98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004bac98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  byte local_1d;
  uint local_1c;
  int local_18;
  uint local_14;
  byte *local_10;
  uint local_c;

  local_1d = 0;
  iVar1 = FUN_00514ee0(param_2,&local_1d);
  if (-1 < iVar1) {
    local_18 = FUN_004bac74();
    iVar1 = (**(code **)(local_18 + 4))(param_1,param_2,param_3);
    if (((-1 < iVar1) &&
        (iVar1 = (**(code **)(local_18 + 8))(param_1,*param_4,param_4[1]), -1 < iVar1)) &&
       (iVar1 = (**(code **)(local_18 + 8))(param_1,*param_5,param_5[1]), -1 < iVar1)) {
      if (param_6 != (undefined4 *)0x0) {
        iVar1 = (**(code **)(local_18 + 8))(param_1,*param_6,param_6[1]);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        if ((param_7 != (undefined4 *)0x0) &&
           (iVar1 = (**(code **)(local_18 + 8))(param_1,*param_7,param_7[1]), iVar1 < 0)) {
          return 0xffffffff;
        }
      }
      iVar1 = (**(code **)(local_18 + 0xc))(param_1,param_1 + 0x490,local_1d);
      if (-1 < iVar1) {
        local_c = param_8[1];
        local_10 = (byte *)*param_8;
        do {
          if (local_c == 0) {
            iVar1 = (**(code **)(local_18 + 0x14))(param_1);
            if (iVar1 < 0) {
              return 0xffffffff;
            }
            return 0;
          }
          iVar1 = (**(code **)(local_18 + 0x10))(param_1);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          iVar1 = (**(code **)(local_18 + 8))(param_1,param_1 + 0x490,local_1d);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          iVar1 = (**(code **)(local_18 + 8))(param_1,*param_4,param_4[1]);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          iVar1 = (**(code **)(local_18 + 8))(param_1,*param_5,param_5[1]);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          if (param_6 != (undefined4 *)0x0) {
            iVar1 = (**(code **)(local_18 + 8))(param_1,*param_6,param_6[1]);
            if (iVar1 < 0) {
              return 0xffffffff;
            }
            if ((param_7 != (undefined4 *)0x0) &&
               (iVar1 = (**(code **)(local_18 + 8))(param_1,*param_7,param_7[1]), iVar1 < 0)) {
              return 0xffffffff;
            }
          }
          iVar1 = (**(code **)(local_18 + 0xc))(param_1,param_1 + 0x4d0,local_1d);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          local_1c = local_c;
          if (local_1d <= local_c) {
            local_1c = (uint)local_1d;
          }
          for (local_14 = 0; local_14 < local_1c; local_14 = local_14 + 1) {
            *local_10 = *(byte *)(local_14 + param_1 + 0x4d0) ^ *local_10;
            local_10 = local_10 + 1;
            local_c = local_c - 1;
          }
          iVar1 = (**(code **)(local_18 + 0x10))(param_1);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          iVar1 = (**(code **)(local_18 + 8))(param_1,param_1 + 0x490,local_1d);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          iVar1 = (**(code **)(local_18 + 0xc))(param_1,param_1 + 0x490,local_1d);
        } while (-1 < iVar1);
      }
    }
  }
  return 0xffffffff;
}
