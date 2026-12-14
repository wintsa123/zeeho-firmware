// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d8fbe、FUN_418b4b0e、FUN_418a77c0，操作全局量 LAB_418da432，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418da3dc
// 地址：0x418da3dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418da3dc(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (*(char *)(param_2 + 0x28) == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0xffffffff;
    param_1[3] = 0xffffffff;
    return param_1;
  }
  local_28 = *(undefined4 *)(param_2 + 0x10);
  uStack_24 = *(undefined4 *)(param_2 + 0x14);
  uStack_20 = *(undefined4 *)(param_2 + 0x18);
  uStack_1c = *(undefined4 *)(param_2 + 0x1c);
  FUN_418d8fbe(&local_30,param_2);
  iVar1 = FUN_418b4b0e(&local_30);
  if (iVar1 != 0) goto switchD_418da420_default;
  switch(*(undefined4 *)(param_2 + 0x30)) {
  case 0:
  case 4:
    iVar1 = 0;
    goto LAB_418da432;
  case 1:
  case 5:
    iVar1 = -local_2c;
    local_2c = 0;
LAB_418da432:
    local_30 = 0;
    iVar2 = local_30;
    break;
  case 2:
  case 6:
    local_2c = 0;
    iVar1 = 0;
    iVar2 = 0;
    break;
  case 3:
  case 7:
    local_2c = 0;
    iVar1 = 0;
    iVar2 = -local_30;
    local_30 = 0;
    break;
  default:
    goto switchD_418da420_default;
  }
  FUN_418a77c0(&local_28,local_30,local_2c,iVar2,iVar1);
switchD_418da420_default:
  *param_1 = local_28;
  param_1[1] = uStack_24;
  param_1[2] = uStack_20;
  param_1[3] = uStack_1c;
  return param_1;
}
