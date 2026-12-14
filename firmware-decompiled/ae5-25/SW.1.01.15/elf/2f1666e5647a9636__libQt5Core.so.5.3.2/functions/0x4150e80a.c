// 功能：实现 compare_helper：检查条件或比较数据并返回判断结果；调用 QString::compare_helper、strlen、FUN_414f54e2、FUN_414d7bdc，根据条件分支处理，返回处理结果。
// 名称：compare_helper
// 地址：0x4150e80a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::compare_helper(QChar const*, int, char const*, int, Qt::CaseSensitivity) */

undefined4
QString::compare_helper
          (undefined4 param_1,undefined4 param_2,char *param_3,size_t param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int local_1c [2];

  if ((param_4 == 0xffffffff) && (param_3 != (char *)0x0)) {
    param_4 = strlen(param_3);
  }
  FUN_414f54e2(local_1c,param_3,param_4);
  uVar1 = compare_helper(param_1,param_2,local_1c[0] + *(int *)(local_1c[0] + 0xc),
                         *(undefined4 *)(local_1c[0] + 4),param_5);
  FUN_414d7bdc(local_1c);
  return uVar1;
}
