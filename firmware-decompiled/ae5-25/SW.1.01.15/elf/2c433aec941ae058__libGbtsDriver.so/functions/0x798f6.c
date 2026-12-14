// 功能：bcm20704 补丁 0xd2184，从记录 +0x27 选择 +0x12 字段，调用 0x6ecf4 比对六字节内容，再依据 0xababa 和 0xac4f8 的查询结果选择后续分支。
// 名称：FUN_000798f6
// 地址：0x798f6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm20704 补丁 0xd2184。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000798f6(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_64 [16];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;

  bVar1 = true;
  iVar10 = 1;
  iVar8 = *_DAT_000d23a4;
  iStack_28 = param_1;
  iStack_38 = func_0x000ab9a4();
  uVar3 = uRam00318bac;
  uStack_34 = *_DAT_000d23c0;
  uStack_30 = _DAT_000d23c0[1] & 0xffff;
  if (*(char *)(param_1 + 0x27) == '\x01') {
    uVar4 = *_DAT_000d23c4;
  }
  else {
    uVar4 = _DAT_000d23c4[1];
  }
  *(undefined1 *)(param_1 + 0x12) = uVar4;
  uVar2 = uRam00318b98;
  uStack_2c = (uRam00318b98 & 0x7f) >> 6;
  iStack_3c = func_0x000555e8(&uStack_34,uStack_2c);
  if ((uVar3 & 7) >> 1 != 3) {
    return;
  }
  uStack_44 = *_DAT_000d23c8;
  uStack_40 = _DAT_000d23c8[1];
  uVar9 = uVar2 & 0xf;
  if (((uint)*(byte *)((int)_DAT_000d23a4 + 10) != -((int)(uVar2 << 0x18) >> 0x1f)) ||
     (iVar5 = func_0x0006ecf4(_DAT_000d23a4 + 1,(int)&uStack_44 + 2,6), iVar5 != 0)) {
    bVar1 = false;
  }
  if ((((iStack_38 != 0) && (iStack_3c != 0)) && (bVar1)) && (iVar5 = func_0x000ab9b8(), iVar5 != 0)
     ) {
    if ((iVar8 == 0) ||
       ((*(char *)(param_1 + 0x27) != '\x01' && (*(char *)(param_1 + 0x27) != '\x04')))) {
      iVar5 = func_0x000ababa(&uStack_34);
      if (iVar5 == 0) {
        iVar5 = func_0x000ac4f8(&uStack_34);
        if (iVar5 == 0) {
          func_0x00097866(iStack_28,uVar2 & 0xffff,_DAT_000d23c0,0x20);
        }
        else if (((iVar8 != 0) && (*(char *)(iVar5 + 0x37) == '\x01')) &&
                (*(char *)(iVar8 + 0x37) == '\x01')) {
          func_0x0006ecf4(iVar5 + 0x18,iVar8 + 0x18,0x10);
        }
      }
    }
    else if (*(char *)(iVar8 + 0x36) == '\x01') {
      if ((*(char *)(iVar8 + 0x2e) == '\0') ||
         (iVar5 = func_0x0006ecf4(iVar8 + 0x28,&uStack_34,6), iVar5 != 0)) {
        iVar5 = func_0x00055d40();
        if (iVar5 == 0) {
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_54 = (uint)CONCAT12(uStack_30._1_1_,CONCAT11((undefined1)uStack_30,uStack_34._3_1_)
                                    );
          func_0x00055b44(iVar8 + 8,&uStack_54,auStack_64);
          iVar5 = func_0x0006ecf4(auStack_64,&uStack_34,3);
          if (iVar5 == 0) {
            func_0x0006fa70(iVar8 + 0x28,&uStack_34,6);
            goto LAB_000d2252;
          }
        }
      }
      else {
LAB_000d2252:
        *(undefined1 *)(iVar8 + 0x2e) = 2;
      }
    }
  }
  iVar5 = iStack_28 + 0x1c;
  iVar8 = 0;
  if ((int)(uVar3 << 0x1c) < 0) {
    iVar6 = func_0x00098f0a(iVar5);
    if (iVar6 == 0) {
      bVar1 = false;
      goto LAB_000d2318;
    }
    iVar10 = func_0x00099b6a(uVar2,&uStack_34);
    iVar8 = iVar10;
    if (iVar10 != 0) goto LAB_000d2318;
  }
  else {
LAB_000d2318:
    if (uVar9 == 5) {
      iVar6 = func_0x00099006(iVar5);
      if ((iVar6 == 0) || (!bVar1)) goto LAB_000d23e4;
      iVar6 = func_0x00098f0a(iVar5);
      if ((-1 < iVar6 << 0x1e) || (iVar10 == 0)) {
        iVar6 = func_0x0007283e();
        if (iVar6 == 0) {
          if (iVar10 == 0) goto LAB_000d23e4;
        }
        else {
          iVar10 = func_0x00072842(uStack_2c,&uStack_34);
          if ((iVar10 == -1) ||
             ((iVar5 = func_0x00098f0a(iVar5), iVar5 << 0x1e < 0 &&
              ((iVar10 = func_0x0007283a(iVar10,&uStack_4c,&uStack_50), iVar10 == 0 ||
               (iVar10 = func_0x00055574(uStack_50,&uStack_4c), iVar10 == 0xff))))))
          goto LAB_000d23e4;
        }
      }
      func_0x00099bf8(param_1);
      if (iVar8 != 0) {
        func_0x0005e2e8(iStack_28);
      }
      func_0x000997dc(param_1);
      if (*(char *)(param_1 + 0x27) == '\x01') {
        uVar7 = 1;
      }
      else {
        uVar7 = 3;
      }
      func_0x00097108(uVar7,*(uint *)(param_1 + 0x44) & 0xffff);
      goto LAB_000d23e4;
    }
  }
  if ((uVar9 == 9) && (*(char *)(_DAT_000d240c + 0x12) != '\0')) {
    func_0x000ab300();
  }
LAB_000d23e4:
  if ((*_DAT_000d2410 << 0x18 < 0) && (((uVar9 == 5 || (uVar9 == 3)) || (uVar9 == 9)))) {
    func_0x00097866(iStack_28,uVar2 & 0xffff,_DAT_000d2414,1);
  }
  return;
}
