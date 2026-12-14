// 功能：实现 velocity：处理相关业务逻辑；调用 QScroller::velocity、state、QElapsedTimer::elapsed、FUN_4198bcce、__aeabi_l2f，根据条件分支处理，返回处理结果。
// 名称：velocity
// 地址：0x419899a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::velocity() const */

undefined8 __thiscall QScroller::velocity(QScroller *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  longlong lVar10;
  float local_30;
  float local_2c;

  iVar5 = *(int *)(this + 8);
  iVar6 = *(int *)(iVar5 + 0x10);
  iVar1 = state(this);
  if (iVar1 == 2) {
    local_30 = *(float *)(iVar5 + 0xb8);
    local_2c = *(float *)(iVar5 + 0xbc);
  }
  else if (iVar1 == 3) {
    lVar10 = QElapsedTimer::elapsed();
    iVar1 = FUN_4198bcce(iVar5 + 0x80);
    if (iVar1 == 0) {
      plVar7 = *(longlong **)
                (*(int *)(iVar5 + 0x80) + *(int *)(*(int *)(iVar5 + 0x80) + 8) * 4 + 0x10);
      fVar2 = (float)__aeabi_l2f((int)plVar7[1],*(undefined4 *)((int)plVar7 + 0xc));
      fVar3 = (float)__aeabi_l2f((int)(lVar10 - *plVar7),
                                 (int)((ulonglong)(lVar10 - *plVar7) >> 0x20));
      uVar4 = FUN_4198bbf4(*(undefined4 *)((int)plVar7 + 0x14));
      fVar8 = *(float *)(iVar6 + 0x14);
      fVar9 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      local_30 = (float)FUN_41988e3c(fVar3 / fVar2,plVar7 + 3);
      local_30 = ((fVar9 * fVar2) / 1000.0) * fVar8 * 0.5 * local_30;
    }
    else {
      local_30 = 0.0;
    }
    iVar1 = FUN_4198bcce(iVar5 + 0x84);
    if (iVar1 == 0) {
      plVar7 = *(longlong **)
                (*(int *)(iVar5 + 0x84) + *(int *)(*(int *)(iVar5 + 0x84) + 8) * 4 + 0x10);
      fVar2 = (float)__aeabi_l2f((int)plVar7[1],*(undefined4 *)((int)plVar7 + 0xc));
      fVar3 = (float)__aeabi_l2f((int)(lVar10 - *plVar7),
                                 (int)((ulonglong)(lVar10 - *plVar7) >> 0x20));
      uVar4 = FUN_4198bbf4(*(undefined4 *)((int)plVar7 + 0x14));
      fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = *(float *)(iVar6 + 0x14);
      local_2c = (float)FUN_41988e3c(fVar3 / fVar2,plVar7 + 3);
      local_2c = ((fVar8 * fVar2) / 1000.0) * fVar9 * 0.5 * local_2c;
    }
    else {
      local_2c = 0.0;
    }
  }
  else {
    local_30 = 0.0;
    local_2c = 0.0;
  }
  return CONCAT44(local_2c,local_30);
}
