// 功能：QObject：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415adca0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall QObject::qt_metacall(QObject *this,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int local_1c;
  int iStack_18;

  if (-1 < param_3) {
    local_1c = param_2;
    iStack_18 = param_3;
    if (param_2 == 0) {
      if (param_3 < 5) {
        FUN_415adbd8();
      }
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 1) {
          if (param_3 == 0) {
            piVar2 = (int *)*param_4;
            objectName();
            iVar1 = *piVar2;
            *piVar2 = local_1c;
            local_1c = iVar1;
            FUN_414d7bdc(&local_1c);
          }
        }
        else if (param_2 == 2) {
          if (param_3 == 0) {
            setObjectName(this,(QString *)*param_4);
          }
        }
        else if (5 < param_2 - 3U) {
          if (param_2 != 0xb) {
            return param_3;
          }
          if (param_3 == 0) {
            *(undefined4 *)*param_4 = 0xffffffff;
          }
        }
        return param_3 + -1;
      }
      if (param_3 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    param_3 = param_3 + -5;
  }
  return param_3;
}
