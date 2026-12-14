// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010b3c，使用字符串 "old_map->l_tls_modid == idx"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4100e3fc
// 地址：0x4100e3fc
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_4100e3fc(int param_1,uint *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = _rtld_global._2088_4_;
  uVar3 = param_1 - param_3;
  if (uVar3 < *param_2) {
    if (param_2[uVar3 * 2 + 3] != 0) {
      if (*(int *)(param_2[uVar3 * 2 + 3] + 0x248) != param_1) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("old_map->l_tls_modid == idx","dl-close.c",0x50,"remove_slotinfo",param_4);
      }
      param_2[uVar3 * 2 + 3] = 0;
      param_2[uVar3 * 2 + 2] = uVar1 + 1;
    }
    if (_rtld_global._2060_4_ != param_1) {
      return 1;
    }
  }
  else if (param_2[1] == 0) {
    if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("! should_be_there","dl-close.c",0x3b,"remove_slotinfo",param_4);
    }
  }
  else {
    iVar2 = FUN_4100e3fc(param_1,param_2[1],param_3 + *param_2);
    if (iVar2 != 0) {
      return 1;
    }
    uVar3 = *param_2;
  }
  uVar4 = _rtld_global._2068_4_ + 1;
  if (param_3 != 0) {
    uVar4 = 0;
  }
  do {
    if (uVar3 <= uVar4) {
      return 0;
    }
    iVar2 = param_3 + -1 + uVar3;
    uVar3 = uVar3 - 1;
  } while (param_2[uVar3 * 2 + 3] == 0);
  _rtld_global._2060_4_ = iVar2;
  return 1;
}
