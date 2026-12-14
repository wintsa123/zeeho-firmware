// 功能：按级别阈值条件获取全局日志记录器：全局为空返回空；否则调用记录器 vtable 第二个函数查询级别，级别数值小于请求阈值返回空，否则返回该记录器。
// 名称：aws_logger_get_conditional
// 地址：0x5698a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_logger_get_conditional(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;

  if (DAT_0068811c == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    uVar1 = (**(code **)(*DAT_0068811c + 4))(DAT_0068811c,param_1);
    if (uVar1 < param_2) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = DAT_0068811c;
    }
  }
  return piVar2;
}
