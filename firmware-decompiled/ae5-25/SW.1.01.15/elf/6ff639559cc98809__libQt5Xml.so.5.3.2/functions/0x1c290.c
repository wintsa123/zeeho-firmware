// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：FUN_0001c290
// 地址：0x1c290
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001c290(int *param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001c296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,param_2,0);
  return;
}
