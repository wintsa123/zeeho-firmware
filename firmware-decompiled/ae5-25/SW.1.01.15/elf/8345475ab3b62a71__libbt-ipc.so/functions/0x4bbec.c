// 功能：功能未能确认；可见对 app_get_database、memcpy 的调用。
// 名称：le_peripheral_set_scan_resp_data
// 地址：0x4bbec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_peripheral_set_scan_resp_data(char *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  size_t __n;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_30;

  iVar2 = app_get_database();
  thePeripheral._78_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  thePeripheral._66_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  thePeripheral._70_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  thePeripheral._74_4_ = 0;
  thePeripheral[0x3a] = *(byte *)(iVar2 + 0x87);
  thePeripheral._82_4_ = thePeripheral._66_4_;
  thePeripheral._86_4_ = thePeripheral._70_4_;
  if (thePeripheral[0x3a] - 1 < 0x1f) {
    uVar6 = (uint)thePeripheral[0x3a];
    thePeripheral._59_3_ = 0;
    thePeripheral._62_4_ = thePeripheral._78_4_;
    memcpy(thePeripheral + 0x3b,(void *)(iVar2 + 0x88),(uint)thePeripheral[0x3a]);
    goto LAB_0002f004;
  }
  thePeripheral._63_3_ = thePeripheral._79_3_;
  if (param_2 == 0) {
    thePeripheral[0x3e] = 0xbc;
    thePeripheral._58_4_ = 0xbc030300;
    if (param_3 != 0) goto LAB_0004bc70;
LAB_0004bd0c:
    sVar3 = strlen(param_1);
    uVar1 = thePeripheral._62_4_;
    __n = sVar3 & 0xff;
    if (__n < 0x1a) {
      if (__n == 0) {
LAB_0004bd1a:
        uVar6 = 4;
        uVar7 = 4;
        goto LAB_0004bd1e;
      }
      cVar4 = (char)sVar3 + '\x01';
      uVar6 = __n + 6 & 0xff;
      uVar7 = (undefined1)(__n + 6);
    }
    else {
      uVar6 = 0x1f;
      __n = 0x19;
      uVar7 = 0x1f;
      cVar4 = '\x1a';
    }
    thePeripheral[0x3f] = cVar4;
    thePeripheral[0x41] = SUB41(uVar1,3);
    thePeripheral[0x40] = 9;
    thePeripheral._92_4_ = 0x128191;
    memcpy(thePeripheral + 0x41,param_1,__n);
  }
  else {
    thePeripheral[0x3d] = (char)param_2;
    thePeripheral._58_3_ = 0x30300;
    thePeripheral[0x3e] = (char)((uint)param_2 >> 8);
    if (param_3 == 0) goto LAB_0004bd0c;
LAB_0004bc70:
    sVar3 = strlen(param_1);
    uVar1 = thePeripheral._62_4_;
    sVar3 = sVar3 & 0xff;
    if (sVar3 < 0x15) {
      if (sVar3 != 0) {
        uVar10 = sVar3 + 6 & 0xff;
        uVar6 = sVar3 + 0xb & 0xff;
        uVar9 = sVar3 + 7 & 0xff;
        uVar8 = sVar3 + 8 & 0xff;
        local_30 = sVar3 + 10 & 0xff;
        uVar5 = sVar3 + 9 & 0xff;
        goto LAB_0004bc96;
      }
      goto LAB_0004bd1a;
    }
    uVar10 = 0x1a;
    uVar6 = 0x1f;
    local_30 = 0x1e;
    sVar3 = 0x14;
    uVar5 = 0x1d;
    uVar8 = 0x1c;
    uVar9 = 0x1b;
LAB_0004bc96:
    uVar7 = (undefined1)uVar6;
    thePeripheral._62_3_ = 0x90000;
    thePeripheral[0x3e] = (undefined1)uVar1;
    thePeripheral[0x3f] = (char)uVar10;
    thePeripheral._92_4_ = 0x128191;
    memcpy(thePeripheral + 0x41,param_1,sVar3);
    thePeripheral[uVar10 + 0x3b] = 0x2d;
    iVar2 = app_get_database();
    thePeripheral[uVar9 + 0x3b] = "0123456789ABCDEF"[(int)(uint)*(byte *)(iVar2 + 0x1c) >> 4];
    iVar2 = app_get_database();
    thePeripheral[uVar8 + 0x3b] = "0123456789ABCDEF"[*(byte *)(iVar2 + 0x1c) & 0xf];
    iVar2 = app_get_database();
    thePeripheral[uVar5 + 0x3b] = "0123456789ABCDEF"[(int)(uint)*(byte *)(iVar2 + 0x1d) >> 4];
    iVar2 = app_get_database();
    thePeripheral[local_30 + 0x3b] = "0123456789ABCDEF"[*(byte *)(iVar2 + 0x1d) & 0xf];
  }
LAB_0004bd1e:
  thePeripheral[0x3a] = uVar7;
LAB_0002f004:
  hexdump("rspdata",0x12818b,uVar6);
  *(undefined4 *)(DAT_00159b68 + 0x50) = 0x12818a;
  return;
}
