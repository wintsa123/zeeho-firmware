// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<ProblemFeedback>
// 地址：0x115610
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<ProblemFeedback>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<ProblemFeedback>(QWidget *param_1)

{
  ProblemFeedback *this;

  this = operator_new(0x114);
  ProblemFeedback::ProblemFeedback(this,param_1);
  return (QWidget *)this;
}
