// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，返回处理结果。
// 名称：FUN_00082da0
// 地址：0x82da0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_00082da0(int param_1)

{
  if (param_1 < 0x2b) {
    switch(param_1) {
    case 2:
    case 5:
    case 0x14:
    case 0x1d:
    case 0x27:
    case 0x2a:
      goto switchD_00082dae_caseD_2;
    default:
      return false;
    }
  }
  if (param_1 == 0x8f) {
switchD_00082dae_caseD_2:
    return true;
  }
  return param_1 == 0x92;
}
