// 功能：在 SCSI 请求的 scatterlist 与 usb-storage 内部缓冲区之间按偏移双向拷贝数据，并推进偏移。
// 名称：usb_stor_access_xfer_buf
// 地址：0xc05cc9dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_stor_access_xfer_buf
               (int param_1,uint param_2,int param_3,int *param_4,uint *param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  void *__dest;
  void *__src;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_54 [4];
  void *pvStack_50;
  uint uStack_4c;
  int iStack_44;

  iVar4 = *param_4;
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_3 + 0x68);
    uVar1 = *(undefined4 *)(param_3 + 0x6c);
  }
  else {
    uVar1 = sg_nents(iVar4);
  }
  if (param_6 == 1) {
    uVar3 = 4;
  }
  else {
    uVar3 = 2;
  }
  sg_miter_start(auStack_54,iVar4,uVar1,uVar3);
  iVar4 = sg_miter_skip(auStack_54,*param_5);
  uVar5 = 0;
  if (iVar4 != 0) {
    uVar5 = 0;
    while( true ) {
      uVar2 = sg_miter_next(auStack_54);
      __src = (void *)(param_1 + uVar5);
      if (uVar5 < param_2) {
        uVar2 = uVar2 & 1;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) break;
      uVar2 = param_2 - uVar5;
      if (uStack_4c <= param_2 - uVar5) {
        uVar2 = uStack_4c;
      }
      if (param_6 == 1) {
        __dest = (void *)(param_1 + uVar5);
        __src = pvStack_50;
      }
      else {
        __dest = pvStack_50;
      }
      mmiocpy(__dest,__src,uVar2);
      if (*param_5 + uVar2 < *(uint *)(iStack_44 + 8)) {
        *param_5 = *param_5 + uVar2;
        uVar5 = uVar5 + uVar2;
        *param_4 = iStack_44;
      }
      else {
        *param_5 = 0;
        uVar5 = uVar5 + uVar2;
        iVar4 = sg_next();
        *param_4 = iVar4;
      }
    }
    sg_miter_stop(auStack_54);
  }
  return uVar5;
}
