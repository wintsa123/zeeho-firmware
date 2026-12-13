// 功能：处理 HidhStatusInd。
// 名称：handleHidhStatusInd
// 地址：0x1028b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHidhStatusInd(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  ushort local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = *(char *)(param_1 + 3);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s deviceId:%d status:0x%X","handleHidhStatusInd",
                        *(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
    cVar1 = *(char *)(param_1 + 3);
  }
  if (cVar1 == '\x02') {
    pbVar4 = *(byte **)(param_1 + 0x14);
    local_1e = 0;
    uVar5 = (uint)*(ushort *)(param_1 + 0x10);
    if ((*pbVar4 & 0xf8) == 0x30) {
      FUN_00101c64(pbVar4,&local_1e);
      FUN_00101c64(pbVar4,&local_1e);
      FUN_00101c64(pbVar4,&local_1e);
      FUN_00101c64(pbVar4,&local_1e);
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"rawHidSize:%d idx:%d",uVar5,local_1e);
    }
    uVar3 = (uint)local_1e;
    if (uVar3 < uVar5) {
      iVar2 = *(int *)(param_1 + 4);
      FUN_00101e78(pbVar4 + uVar3,uVar5 - uVar3,*(undefined2 *)(iVar2 + 2),
                   *(undefined2 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 9));
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"rawHidSize:%d idx:%d",uVar5,local_1e);
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
