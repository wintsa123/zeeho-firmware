// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ae827e、FUN_41b2c654、FUN_41b172be，使用字符串 "border-style:"，按多分支选择处理路径。
// 名称：FUN_41b28890
// 地址：0x41b28890
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b28890(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  FUN_41ae827e(&local_18," border-style:");
  FUN_41b2c654(param_1,local_18,uStack_14);
  switch(param_2) {
  case 0:
    pcVar1 = "none";
    break;
  case 1:
    pcVar1 = "dotted";
    break;
  case 2:
    pcVar1 = "dashed";
    break;
  case 3:
    pcVar1 = "solid";
    break;
  case 4:
    pcVar1 = "double";
    break;
  case 5:
    pcVar1 = "dot-dash";
    break;
  case 6:
    pcVar1 = "dot-dot-dash";
    break;
  case 7:
    pcVar1 = "groove";
    break;
  case 8:
    pcVar1 = "ridge";
    break;
  case 9:
    pcVar1 = "inset";
    break;
  case 10:
    pcVar1 = "outset";
    break;
  default:
    goto switchD_41b288b0_default;
  }
  FUN_41ae827e(&local_18,pcVar1);
  FUN_41b2c654(param_1,local_18,uStack_14);
switchD_41b288b0_default:
  FUN_41b172be(param_1,0x3b);
  return;
}
