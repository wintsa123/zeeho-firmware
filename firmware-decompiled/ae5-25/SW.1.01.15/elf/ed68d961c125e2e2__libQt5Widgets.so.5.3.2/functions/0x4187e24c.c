// 功能：实现 qSmartMaxSize：检查条件或比较数据并返回判断结果；调用 FUN_4187ea64，操作全局量 LAB_4187e2ca、LAB_4187e2d4，根据条件分支处理，读写参数对象字段。
// 名称：qSmartMaxSize
// 地址：0x4187e24c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qSmartMaxSize(QSize const&, QSize const&, QSize const&, QSizePolicy const&,
   QFlags<Qt::AlignmentFlag>) */

undefined4 *
qSmartMaxSize(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5,
             uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_28;
  int local_24;
  undefined4 uStack_20;

  uVar3 = param_6 & 0x1e0;
  param_6 = param_6 & 0x1f;
  if ((param_6 != 0) && (uVar3 != 0)) {
    *param_1 = 0x7ffff;
    param_1[1] = 0x7ffff;
    return param_1;
  }
  puVar1 = (undefined4 *)*param_4;
  iVar2 = param_4[1];
  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  FUN_4187ea64(&local_28);
  if (puVar1 == (undefined4 *)0xffffff) {
    if (param_6 == 0) {
      if (-1 < (int)((uint)*(byte *)(param_5 + 2) << 0x1f)) {
        puVar1 = local_28;
      }
      if (iVar2 != 0xffffff) {
LAB_4187e2ca:
        if (uVar3 != 0) {
          iVar2 = 0x7ffff;
        }
        goto LAB_4187e2d4;
      }
      if (uVar3 == 0) {
LAB_4187e2ae:
        if ((int)((uint)*(byte *)(param_5 + 2) << 0x1b) < 0) {
          iVar2 = 0xffffff;
        }
        else {
          iVar2 = local_24;
        }
        if (param_6 != 0) {
          puVar1 = (undefined4 *)0x7ffff;
        }
        goto LAB_4187e2d4;
      }
    }
    else {
      if (iVar2 != 0xffffff) {
        puVar1 = (undefined4 *)0x7ffff;
        goto LAB_4187e2ca;
      }
      if (uVar3 == 0) goto LAB_4187e2ae;
      puVar1 = (undefined4 *)0x7ffff;
    }
  }
  else {
    if (iVar2 != 0xffffff) {
      if (param_6 != 0) {
        puVar1 = (undefined4 *)0x7ffff;
      }
      goto LAB_4187e2ca;
    }
    if (uVar3 == 0) goto LAB_4187e2ae;
    if (param_6 != 0) {
      puVar1 = (undefined4 *)0x7ffff;
      iVar2 = 0x7ffff;
      goto LAB_4187e2d4;
    }
  }
  iVar2 = 0x7ffff;
LAB_4187e2d4:
  *param_1 = puVar1;
  param_1[1] = iVar2;
  return param_1;
}
