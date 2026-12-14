// 功能：初始化 QVector<TextElement> 数组元素：清零索引字段并设置默认文本、宽度/高度和颜色。
// 名称：FUN_0007ddc4
// 地址：0x7ddc4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0007ddc4(undefined4 *param_1,undefined4 *param_2)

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
