// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00106930
// 地址：0x106930
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_00106930(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint local_10;

  local_10 = param_4 & 0xffffff00;
  if (param_3 != 0) {
    if (param_2 == 9) {
      if ((*(char *)(param_3 + 4) == '#') && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0'))
      {
        (*(code *)0x7c16)(param_1);
        local_10 = CONCAT31(local_10._1_3_,0x23);
        (*(code *)0x6e6165)(7,param_1,&local_10);
        return local_10 & 0xff;
      }
    }
    else if ((param_2 == 0x27) && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) {
      local_10 = CONCAT31((int3)(param_4 >> 8),0x2a);
      (*(code *)0x5067734d)(param_1,*(byte *)(param_3 + 2) & 1,0xf);
      return local_10 & 0xff;
    }
  }
  uVar1 = thunk_EXT_FUN_1008e8c8(param_1);
  return uVar1;
}
