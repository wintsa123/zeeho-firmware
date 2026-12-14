// 功能：实现 containsPoint：处理相关业务逻辑；调用 QPolygon::containsPoint、VectorSignedToFloat、FUN_41b997f4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：containsPoint
// 地址：0x41b99b38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::containsPoint(QPoint const&, Qt::FillRule) const */

uint __thiscall QPolygon::containsPoint(QPolygon *this,undefined4 *param_1,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar2 = *(int *)this;
  uVar1 = 0;
  if (*(int *)(iVar2 + 4) != 0) {
    local_44 = 0;
    iVar7 = 1;
    iVar4 = *(int *)(iVar2 + *(int *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + *(int *)(iVar2 + 0xc) + 4);
    iVar2 = iVar3;
    iVar8 = iVar4;
    while (iVar6 = *(int *)this, iVar7 < *(int *)(iVar6 + 4)) {
      local_40 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      iVar5 = *(int *)(iVar6 + 0xc) + iVar7 * 8;
      iVar7 = iVar7 + 1;
      local_3c = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      local_38 = VectorSignedToFloat(*(undefined4 *)(iVar6 + iVar5),(byte)(in_fpscr >> 0x16) & 3);
      local_34 = VectorSignedToFloat(*(undefined4 *)(iVar6 + iVar5 + 4),(byte)(in_fpscr >> 0x16) & 3
                                    );
      local_30 = VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
      local_2c = VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
      FUN_41b997f4(&local_40);
      iVar8 = *(int *)(iVar6 + iVar5);
      iVar2 = *(int *)(iVar6 + iVar5 + 4);
    }
    if ((iVar4 != iVar8) || (iVar3 != iVar2)) {
      local_40 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      local_3c = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      local_38 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      local_34 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_30 = VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
      local_2c = VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
      FUN_41b997f4(&local_40,&local_38,&local_30,&local_44);
    }
    if (param_3 == 1) {
      uVar1 = 0;
      if (local_44 != 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = local_44 & 1;
    }
  }
  return uVar1;
}
