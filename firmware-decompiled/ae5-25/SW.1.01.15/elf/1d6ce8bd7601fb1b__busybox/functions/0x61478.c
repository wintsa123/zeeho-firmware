// 功能：功能未能确认；函数体调用了 FUN_000973fc、FUN_00080d04。
// 名称：FUN_00061478
// 地址：0x61478
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00061478(char *param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 auStack_28 [16];
  char *local_18;

  pcVar2 = param_2;
  if (*param_2 == '\0') {
    pcVar2 = param_1;
  }
  FUN_000973fc(auStack_28,pcVar2);
  local_18 = param_2;
  uVar1 = FUN_00080d04(2,2,0);
  FUN_00097786(uVar1,0x89f2,auStack_28,0xb2d3b);
  FUN_0009ea74(uVar1);
  return 0;
}
