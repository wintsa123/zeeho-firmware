// 功能：实现 btowc：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41dd7ad8、_dl_mcount_wrapper_check，操作全局量 DAT_41e60e08，根据条件分支处理，返回处理结果。
// 名称：btowc
// 地址：0x41dd0638
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t btowc(int __c)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_48 [4];
  wint_t local_44;
  undefined1 *local_40;
  undefined1 auStack_3c [4];
  wint_t *local_38;
  undefined1 **local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined8 *local_24;
  undefined8 local_20;

  bVar4 = 0xfffffffe < (uint)__c;
  if (__c != -1) {
    bVar4 = 0x17f < __c + 0x80U;
  }
  if (bVar4) {
    return 0xffffffff;
  }
  if ((__c & 0xffffff80U) != 0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar3 = *(code **)*puVar2;
    puVar2 = *(undefined4 **)(pcVar3 + 0x14);
    if (puVar2 == (undefined4 *)0x0) {
      if (pcVar3 == FUN_41e60228) {
        puVar2 = &DAT_41e60e08;
      }
      else {
        FUN_41dd7ad8(pcVar3);
        puVar2 = *(undefined4 **)(pcVar3 + 0x14);
      }
    }
    pcVar3 = (code *)((int *)*puVar2)[6];
    if (*(int *)*puVar2 != 0) {
      pcVar3 = (code *)((uint)pcVar3 ^ __pointer_chk_guard);
    }
    local_2c = (uint)(puVar2[1] == 1);
    if (pcVar3 == (code *)0x0) {
      local_2c = 0;
    }
    local_48[0] = (undefined1)__c;
    if (local_2c == 0) {
      local_40 = local_48;
      local_38 = &local_44;
      local_20 = 0;
      local_28 = 1;
      local_30 = 1;
      pcVar3 = (code *)((int *)*puVar2)[5];
      local_24 = &local_20;
      if (*(int *)*puVar2 != 0) {
        pcVar3 = (code *)((uint)pcVar3 ^ __pointer_chk_guard);
      }
      local_34 = &local_40;
      _dl_mcount_wrapper_check(pcVar3);
      iVar1 = (*pcVar3)(*puVar2,&local_38,&local_40,local_40 + 1,0,auStack_3c,0,1);
      if (iVar1 != 4 && (iVar1 != 0 && iVar1 != 5)) {
        return 0xffffffff;
      }
      __c = local_44;
    }
    else {
      _dl_mcount_wrapper_check(pcVar3);
      __c = (*pcVar3)(*puVar2,__c & 0xff);
    }
  }
  return __c;
}
