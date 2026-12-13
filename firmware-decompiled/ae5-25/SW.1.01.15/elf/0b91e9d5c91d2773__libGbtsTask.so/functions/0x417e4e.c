// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00417e4e
// 地址：0x417e4e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00417e4e(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint local_10;

  local_10 = param_4 & 0xffffff00;
  if (param_3 != 0) {
    if (param_2 == 9) {
      if ((*(char *)(param_3 + 4) == '#') && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0'))
      {
        (*_DAT_59ece048)(param_1);
        local_10 = CONCAT31(local_10._1_3_,0x23);
        (*_DAT_59b80001)(7,param_1,&local_10);
        return local_10 & 0xff;
      }
    }
    else if ((param_2 == 0x27) && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) {
      local_10 = CONCAT31((int3)(param_4 >> 8),0x2a);
      (*_DAT_49fc0000)(param_1,*(byte *)(param_3 + 2) & 1,0xf);
      return local_10 & 0xff;
    }
  }
  uVar1 = thunk_EXT_FUN_b4031008(param_1);
  return uVar1;
}
