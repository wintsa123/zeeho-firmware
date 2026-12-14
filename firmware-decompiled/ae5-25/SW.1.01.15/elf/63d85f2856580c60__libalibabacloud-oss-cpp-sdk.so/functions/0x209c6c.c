// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00209ad2、memcpy、FUN_001aafde，操作全局量 LAB_00209d4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00209c6c
// 地址：0x209c6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00209c6c(undefined4 param_1,int param_2,void *param_3,int param_4)

{
  void *local_3c;
  size_t local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  size_t local_18;
  int local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_3c = param_3;
  local_c = param_4;
  do {
    if (local_c < 1) {
      return local_10;
    }
    local_28 = 0;
    local_2c = 0;
    local_14 = FUN_00209ad2(param_1,local_3c,local_c,&local_28,&local_2c,&local_24,param_2);
    if (local_28 == 0x800005) {
      local_18 = 0x100 - *(int *)(param_2 + 300);
      if ((int)local_2c < (int)local_18) {
        local_18 = local_2c;
      }
      if (0 < (int)local_18) {
        memcpy((void *)(*(int *)(param_2 + 300) + param_2 + 0x2c),local_3c,local_18);
        *(size_t *)(param_2 + 300) = *(int *)(param_2 + 300) + local_18;
      }
    }
    else if (local_28 < 0x800006) {
      if (local_28 == 0x800001) {
        local_1c = FUN_001aafde(param_1,local_24,local_2c);
        if (local_1c < 0) {
          return local_1c;
        }
        local_10 = local_1c + local_10;
      }
      else if (local_28 != 0x800004) goto LAB_00209d4e;
    }
    else {
LAB_00209d4e:
      if (*(int *)(param_2 + 0xc) == 4) {
        local_20 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_2 + 0x14),
                                              *(undefined1 *)(param_2 + 0x15)),
                                     *(undefined1 *)(param_2 + 0x16)),
                            *(undefined1 *)(param_2 + 0x17));
        if ((local_20 != 0) && (local_20 != *(int *)(param_2 + 0x130))) {
          return -1;
        }
        *(undefined4 *)(param_2 + 8) = 0;
        *(undefined4 *)(param_2 + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 300) = 0;
      }
    }
    local_3c = (void *)(local_14 + (int)local_3c);
    local_c = local_c - local_14;
  } while( true );
}
