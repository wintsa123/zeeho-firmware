// 功能：功能未能确认；函数体调用了 FUN_41e15d74。
// 名称：iruserok_af
// 地址：0x41e16740
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int iruserok_af(void *__raddr,int __suser,char *__remuser,char *__locuser,sa_family_t __af)

{
  int iVar1;
  undefined4 uVar2;
  uint local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  if (__af == 2) {
    uStack_38 = *(undefined4 *)__raddr;
    uVar2 = 0x10;
    uStack_28 = local_34;
  }
  else {
    if (__af != 10) {
      return 0;
    }
    local_34 = *(undefined4 *)__raddr;
    local_30 = *(undefined4 *)((int)__raddr + 4);
    uVar2 = 0x1c;
    uStack_28 = *(undefined4 *)((int)__raddr + 0xc);
    uStack_38 = uStack_2c;
    uStack_2c = *(undefined4 *)((int)__raddr + 8);
  }
  local_3c = (uint)__af;
  iVar1 = FUN_41e15d74(&local_3c,uVar2,__suser,__remuser,__locuser,&DAT_41e42740);
  return iVar1;
}
