// 功能：Music::UpOperator：读取 ConfigWord 单例配置字节 +0x19 的位（移位 0x1e 判符号）；未置位时调用控件 this+0xb4 所指对象虚表 +0x30 的上键处理，置位时直接返回。
// 名称：UpOperator
// 地址：0x11ddd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::UpOperator(OperatorWidget*) */

void Music::UpOperator(OperatorWidget *param_1)

{
  int iVar1;

  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x19) << 0x1e) < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011ddee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))();
  return;
}
