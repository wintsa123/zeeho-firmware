// 功能：实现 compare_helper：检查条件或比较数据并返回判断结果；调用 QString::compare_helper、FUN_4150c89e、FUN_4150c692，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：compare_helper
// 地址：0x4150d6c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::compare_helper(QChar const*, int, QChar const*, int, Qt::CaseSensitivity) */

void QString::compare_helper(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (param_5 == 1) {
    FUN_4150c89e();
    return;
  }
  FUN_4150c692(param_1,param_1 + param_2 * 2,param_3,param_3 + param_4 * 2);
  return;
}
