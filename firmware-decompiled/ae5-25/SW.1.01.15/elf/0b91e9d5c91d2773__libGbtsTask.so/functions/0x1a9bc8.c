// 功能：功能未能确认；可见对 returnAclConnectionElement、BKV_Scan16Single 的调用。
// 名称：FUN_001a9bc8
// 地址：0x1a9bc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a9bc8(int param_1,int param_2,ushort *param_3,ushort *param_4,ushort *param_5)

{
  int iVar1;
  ushort uVar2;
  ushort local_2a;
  int local_28;
  int local_24;

  local_2a = 0;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  if (*(char *)(param_1 + 4) == '\0') {
    if (((int)((uint)*(byte *)(param_1 + 0x111) << 0x1f) < 0) &&
       ((returnAclConnectionElement
                   (param_1,*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),
                    &local_28), local_28 == 0 ||
        ((int)((uint)*(byte *)(local_28 + 0xf) << 0x1f) < 0)))) {
      uVar2 = 0x7f1;
    }
    else {
      uVar2 = 0x3fd;
    }
    iVar1 = BKV_Scan16Single(param_2 + 0x30,0x12,&local_2a);
    if ((iVar1 == 0) || (local_2a == 0)) {
      *param_3 = uVar2;
      *param_4 = uVar2;
    }
    else {
      *param_3 = 0x8000;
      *param_4 = uVar2;
    }
    uVar2 = *param_3;
    if ((uVar2 & 0x8000) != 0) {
      uVar2 = 0x8000;
    }
    *param_3 = uVar2;
    if (uVar2 < *param_4) {
      *param_4 = uVar2;
    }
    iVar1 = BKV_Scan16Single(param_2 + 0x30,0x102,&local_2a);
  }
  else {
    *param_3 = 0x3fd;
    *param_4 = 0x3fd;
    iVar1 = BKV_Scan16Single(param_2 + 0x30,0x102,&local_2a);
  }
  if (iVar1 == 0) {
    *param_5 = 0x3fd;
  }
  else {
    uVar2 = local_2a;
    if (local_2a < 0x30) {
      uVar2 = 0x30;
    }
    *param_5 = uVar2;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
