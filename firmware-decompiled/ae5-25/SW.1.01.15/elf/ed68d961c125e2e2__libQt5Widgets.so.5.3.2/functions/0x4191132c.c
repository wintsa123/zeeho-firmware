// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41911346，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_4191132c
// 地址：0x4191132c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191132c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    if (param_2[1] < *(int *)(param_1 + 0x10)) {
      iVar2 = *param_2;
      iVar1 = *(int *)(param_1 + 0xc);
      goto LAB_41911346;
    }
  case 1:
    if (*(int *)(param_1 + 0x10) <= param_2[1]) {
switchD_41911332_caseD_2:
      if (*param_2 < *(int *)(param_1 + 0xc)) {
        iVar2 = param_2[1];
        iVar1 = *(int *)(param_1 + 0x10);
LAB_41911346:
        return iVar2 - iVar1;
      }
      goto switchD_41911332_caseD_3;
    }
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *param_2;
    break;
  case 2:
    goto switchD_41911332_caseD_2;
  case 3:
switchD_41911332_caseD_3:
    if (*(int *)(param_1 + 0xc) <= *param_2) {
switchD_41911332_default:
      return -1;
    }
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = param_2[1];
    break;
  default:
    goto switchD_41911332_default;
  }
  return iVar1 - iVar2;
}
