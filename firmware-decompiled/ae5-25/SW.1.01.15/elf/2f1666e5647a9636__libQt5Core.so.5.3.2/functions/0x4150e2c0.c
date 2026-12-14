// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QString::lastIndexOf、FUN_415125c0、FUN_4150cf8a、FUN_4150c8c6、FUN_415125ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lastIndexOf
// 地址：0x4150e2c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::lastIndexOf(QLatin1String, int, Qt::CaseSensitivity) const */

uint QString::lastIndexOf
               (QString *param_1,int param_2,undefined1 *param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_230 [8];
  undefined4 local_228;

  if (param_2 == 1) {
    uVar1 = lastIndexOf(param_1,*param_3,param_4,param_5);
  }
  else {
    uVar1 = *(uint *)(*(int *)param_1 + 4);
    if ((int)param_4 < 0) {
      param_4 = param_4 + uVar1;
    }
    uVar2 = uVar1 - param_2;
    if ((param_4 != uVar1) || (param_2 != 0)) {
      if ((param_4 < uVar1) && (-1 < (int)uVar2)) {
        if ((int)uVar2 <= (int)param_4) {
          param_4 = uVar2;
        }
        FUN_415125c0(auStack_230,param_2);
        FUN_4150cf8a(local_228,param_3,param_2);
        uVar1 = FUN_4150c8c6(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc),param_4,local_228,
                             param_2,param_5);
        FUN_415125ee(auStack_230);
      }
      else {
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}
