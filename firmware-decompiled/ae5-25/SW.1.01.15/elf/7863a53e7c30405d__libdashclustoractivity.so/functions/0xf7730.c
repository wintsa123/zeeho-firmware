// 功能：从偏移 0x1c0 读取车速，跳过 0xffff，按配置分段换算并按需转为英里单位。0xf77a2 尾跳到当前主题的 updateViewSpeed。
// 名称：refresh_speed
// 地址：0xf7730
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refresh_speed() */

void __thiscall BaseWidget::refresh_speed(BaseWidget *this)

{
  // 主题虚表 +0x194 updateViewSpeed，01 0xcb4bc，04/升级 0x16a184，密码页 0x17d77a（空实现）。
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  double dVar5;

  iVar3 = *(int *)(this + 0x1c0);
  if (iVar3 == 0xffff) {
    return;
  }
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0xb) & 0x1f) >> 3 == 2) {
    if (iVar3 < 4) {
      iVar1 = 0;
    }
    else if (iVar3 - 4U < 0xf6) {
      fVar4 = (float)VectorSignedToFloat(iVar3 / 10,(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (int)fVar4;
    }
    else {
      iVar1 = 0x19;
    }
    if (*(int *)(this + 0x11c) == 1) {
      dVar5 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = ceilf((float)(dVar5 * 0.621));
      iVar1 = (int)fVar4;
    }
    piVar2 = *(int **)(this + 0x44);
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x194);
    goto LAB_000f779e;
  }
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0xb) & 0x1f) >> 3 == 3) {
    if (iVar3 < 4) {
LAB_000f7850:
      iVar1 = 0;
    }
    else if (iVar3 - 4U < 0x57) {
      fVar4 = (float)VectorSignedToFloat(iVar3 / 10,(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (int)fVar4;
    }
    else if (iVar3 - 0x5cU < 9) {
      iVar1 = 10;
    }
    else {
      if (iVar3 < 0x65) goto LAB_000f7850;
      fVar4 = (float)VectorSignedToFloat(iVar3 / 10,(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (int)fVar4;
      if (0x31 < iVar1) {
        iVar1 = 0x32;
      }
    }
    if (*(int *)(this + 0x11c) == 1) {
      dVar5 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = ceilf((float)(dVar5 * 0.621));
      iVar1 = (int)fVar4;
      if (0x1e < iVar1) {
        iVar1 = 0x1f;
      }
    }
  }
  else {
    iVar1 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar1 + 0xb) & 0x1f) >> 3 != 1) {
      return;
    }
    if (iVar3 < 4) {
      iVar1 = 0;
    }
    else if (iVar3 - 4U < 0x57) {
LAB_000f786c:
      fVar4 = (float)VectorSignedToFloat(iVar3 / 10,(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (int)fVar4;
    }
    else if (iVar3 - 0x5cU < 9) {
      iVar1 = 10;
    }
    else {
      if (iVar3 - 0x65U < 0xb4a) goto LAB_000f786c;
      iVar1 = 299;
      if (iVar3 < 0xbaf) {
        iVar1 = 0;
      }
    }
    if (*(int *)(this + 0x11c) == 1) {
      dVar5 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = ceilf((float)(dVar5 * 0.621));
      iVar1 = (int)fVar4;
      if (0xb8 < iVar1) {
        iVar1 = 0xb9;
      }
    }
  }
  piVar2 = *(int **)(this + 0x44);
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x194);
LAB_000f779e:
                    /* WARNING: Could not recover jumptable at 0x000f77a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,iVar1);
  return;
}
