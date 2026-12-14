// 功能：实现 mxmlSetCustom：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：mxmlSetCustom
// 地址：0x14e14
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetCustom(int *param_1,int param_2,int param_3)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    if (((*param_1 == 0) && (piVar1 = (int *)param_1[4], piVar1 != (int *)0x0)) && (*piVar1 == 5)) {
      param_1 = piVar1;
    }
    if (*param_1 == 5) {
      if ((param_1[6] != 0) && ((code *)param_1[7] != (code *)0x0)) {
        (*(code *)param_1[7])();
      }
      param_1[6] = param_2;
      param_1[7] = param_3;
      return 0;
    }
  }
  return 0xffffffff;
}
