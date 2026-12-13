// 功能：功能未能确认；可见对 idr_get_empty_slot、warn_slowpath_null 的调用。
// 名称：idr_alloc
// 地址：0xc052f328
// 组件：Linux
// 反编译器：Ghidra 12.2

uint idr_alloc(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int aiStack_2c [5];

  if (param_4 < 1) {
    if (param_3 < 0) goto LAB_c052f3a8;
    uVar1 = idr_get_empty_slot(param_1,param_3,aiStack_2c,param_5,0);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  else {
    if (param_3 < 0) {
LAB_c052f3a8:
      if (DAT_c08347c7 == '\0') {
        DAT_c08347c7 = 1;
        warn_slowpath_null("lib/idr.c",0x1cb);
        return 0xffffffea;
      }
      return 0xffffffea;
    }
    if (param_4 + -1 < param_3) {
      return 0xffffffe4;
    }
    uVar1 = idr_get_empty_slot(param_1,param_3,aiStack_2c,param_5,0);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if (param_4 + -1 < (int)uVar1) {
      return 0xffffffe4;
    }
  }
  *param_1 = aiStack_2c[0];
  *(undefined4 *)(aiStack_2c[0] + ((uVar1 & 0xff) + 2) * 4) = param_2;
  *(int *)(aiStack_2c[0] + 0x408) = *(int *)(aiStack_2c[0] + 0x408) + 1;
  idr_mark_full(aiStack_2c,uVar1);
  return uVar1;
}
