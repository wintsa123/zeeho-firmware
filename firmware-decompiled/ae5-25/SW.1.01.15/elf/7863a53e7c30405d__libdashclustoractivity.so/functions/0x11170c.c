// 功能：批量初始化 TextElement 默认值：按 0x20 字节步长重置数值字段、内联 QString 与颜色字符串等默认属性。
// 名称：FUN_0011170c
// 地址：0x11170c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0011170c(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_1 = 0;
    param_1[2] = 0xffffffff;
    param_1[3] = 0xffffffff;
    param_1[1] = 0;
    QString::QString((QString *)(param_1 + 4),"");
    param_1[5] = 0xc;
    param_1[6] = 0x84;
    QString::QString((QString *)(param_1 + 7),"#FFFFFF");
  }
  return;
}
