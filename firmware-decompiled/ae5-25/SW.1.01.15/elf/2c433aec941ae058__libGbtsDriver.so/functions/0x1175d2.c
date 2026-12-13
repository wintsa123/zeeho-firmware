// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001175d2
// 地址：0x1175d2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_001175d2(int *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [6];
  undefined1 local_12;
  undefined1 local_11;

  if ((*param_1 != 0) && (*(char *)((int)param_1 + 5) != '\0')) {
    thunk_EXT_FUN_100baa98(auStack_18);
    uVar2 = 0;
    local_12 = param_3;
    local_11 = param_4;
    if (*(char *)((int)param_1 + 5) != '\0') {
      do {
        iVar1 = thunk_EXT_FUN_100b8328(auStack_18,*param_1 + uVar2 * 8,8);
        if (iVar1 == 0) {
          return uVar2;
        }
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < *(byte *)((int)param_1 + 5));
    }
  }
  return 0xff;
}
