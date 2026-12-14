// 功能：实现 subtracted：处理相关业务逻辑；调用 QRegion::subtracted、FUN_41b9ce14、FUN_41ba0018、QRegion、FUN_41b9cf2a，操作全局量 LAB_41b9e40e，根据条件分支处理，返回处理结果。
// 名称：subtracted
// 地址：0x41b9e3c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::subtracted(QRegion const&) const */

QRegion * QRegion::subtracted(QRegion *param_1)

{
  int iVar1;
  QRegion *in_r1;
  int *in_r2;
  int *extraout_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QRegion *pQVar6;
  QRegion *local_24;

  iVar5 = *(int *)in_r1;
  iVar2 = *(int *)(iVar5 + 4);
  pQVar6 = param_1;
  local_24 = in_r1;
  iVar1 = FUN_41b9ce14(iVar2);
  if (iVar1 == 0) {
    iVar4 = *extraout_r2;
    iVar3 = *(int *)(iVar4 + 4);
    iVar1 = FUN_41b9ce14(iVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_41ba0018(iVar3,iVar2 + 8);
      if (iVar1 != 0) {
LAB_41b9e40e:
        QRegion(param_1);
        return param_1;
      }
      if (((*(int *)(iVar3 + 8) <= *(int *)(iVar2 + 0x10)) &&
          (*(int *)(iVar2 + 8) <= *(int *)(iVar3 + 0x10))) &&
         (*(int *)(iVar3 + 0xc) <= *(int *)(iVar2 + 0x14))) {
        if (*(int *)(iVar2 + 0xc) <= *(int *)(iVar3 + 0x14)) {
          if ((iVar5 != iVar4) &&
             (iVar1 = FUN_41b9cf2a(iVar2,iVar3,*(int *)(iVar2 + 0xc),*(int *)(iVar3 + 0x14),pQVar6),
             iVar1 == 0)) {
            QRegion((QRegion *)&local_24);
            detach();
            FUN_41b9e396(*(undefined4 *)(*(int *)in_r1 + 4),*(undefined4 *)(*in_r2 + 4),
                         *(undefined4 *)(local_24 + 4));
            QRegion(param_1,(QRegion *)&local_24);
            ~QRegion((QRegion *)&local_24);
            return param_1;
          }
          goto LAB_41b9e40e;
        }
      }
    }
  }
  QRegion(param_1,in_r1);
  return param_1;
}
