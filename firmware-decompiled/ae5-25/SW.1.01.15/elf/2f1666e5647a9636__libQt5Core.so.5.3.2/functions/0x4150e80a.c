// 功能：功能未能确认；可见对 strlen、compare_helper 的调用。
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
