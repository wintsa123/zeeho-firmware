// 功能：实现 mid：处理相关业务逻辑；调用 QString::mid、FUN_414d5462、QString，操作全局量 LAB_4150e598、LAB_4150e5b4，根据条件分支处理，返回处理结果。
// 名称：mid
// 地址：0x4150e56c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::mid(int, int) const */

int QString::mid(int param_1,int param_2)

{
  int iVar1;
  int in_r2;
  uint in_r3;
  int iVar2;
  uint uVar3;

  iVar1 = *(int *)param_2;
  iVar2 = *(int *)(iVar1 + 4);
  if (in_r2 <= iVar2) {
    if (-1 < in_r2) {
      uVar3 = iVar2 - in_r2;
      if (uVar3 < in_r3) {
        if (in_r2 == 0) goto LAB_4150e598;
        in_r3 = uVar3;
      }
      else if ((in_r2 == 0) && (uVar3 == in_r3)) {
LAB_4150e598:
        *(int *)param_1 = iVar1;
        FUN_414d5462();
        return param_1;
      }
LAB_4150e5b4:
      QString((QString *)param_1,(QChar *)(*(int *)(iVar1 + 0xc) + in_r2 * 2 + iVar1),in_r3);
      return param_1;
    }
    if (((int)in_r3 < 0) || (in_r3 = in_r3 + in_r2, iVar2 <= (int)in_r3)) goto LAB_4150e598;
    if (0 < (int)in_r3) {
      in_r2 = 0;
      goto LAB_4150e5b4;
    }
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  return param_1;
}
