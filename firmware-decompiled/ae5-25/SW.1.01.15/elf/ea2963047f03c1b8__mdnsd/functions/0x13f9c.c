// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033476、FUN_0003cd9c、FUN_00031012、FUN_0002a204、FUN_0002bf38，使用字符串 "SetTargetToHostName: Don\'t know how to set t…"，并访问全局量 LAB_00014050，根据条件分支处理。
// 名称：FUN_00013f9c
// 地址：0x13f9c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00013f9c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;
  char *__src;
  undefined1 *__dest;

  uVar1 = (uint)*(ushort *)(param_2 + 6);
  __src = (char *)(param_1 + 0x1ae0);
  if (uVar1 < 0xd) {
    if ((int)((0x1024U >> (uVar1 & 0xff)) << 0x1f) < 0) goto LAB_00014050;
LAB_00013fb2:
    if ((uVar1 - 0xf & 0xffff) < 0x16) {
      if ((int)((0x200049U >> (uVar1 - 0xf & 0xff)) << 0x1f) < 0) {
        __dest = (undefined1 *)(*(int *)(param_2 + 0x24) + 6);
      }
      else {
        if (uVar1 != 0x21) goto LAB_00013fbe;
        __dest = (undefined1 *)(*(int *)(param_2 + 0x24) + 10);
      }
    }
    else {
LAB_00013fbe:
      __dest = (undefined1 *)0x0;
      if (DAT_0007ad18 != 0) {
        uVar3 = FUN_00033476();
        __dest = (undefined1 *)0x0;
        FUN_0003cd9c(3,"SetTargetToHostName: Don\'t know how to set the target of rrtype %s",uVar3);
      }
    }
  }
  else {
    if (uVar1 != 0x27) goto LAB_00013fb2;
LAB_00014050:
    __dest = (undefined1 *)(*(int *)(param_2 + 0x24) + 4);
  }
  if (((*(char *)(param_2 + 0x4a) == '\0') && (1 < *(int *)(param_2 + 0x7c) - 4U)) &&
     (iVar2 = FUN_00031012(param_2 + 0x178), iVar2 == 0)) {
    if ((*(char *)(param_2 + 0x48) != '\0') &&
       ((iVar2 = FUN_0002a204(param_1,*(undefined4 *)(param_2 + 0x20)), iVar2 == 0 ||
        (*(char *)(iVar2 + 8) == '\0')))) {
      *(undefined1 *)(param_2 + 0x48) = 2;
    }
    __src = (char *)FUN_0002bf38(param_1,param_2);
    if ((__src == (char *)0x0) || (*__src == '\0')) {
      if (DAT_0007ad18 != 0) {
        uVar3 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"SetUnicastTargetToHostName No target for %s",uVar3);
      }
      *(undefined4 *)(param_2 + 0xe4) = 8;
      if (__dest != (undefined1 *)0x0) {
        *__dest = 0;
      }
      goto LAB_0001403e;
    }
    if (DAT_0007ad18 != 0) {
      uVar3 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
      FUN_0003cd9c(3,"SetUnicastTargetToHostName target %##s for resource record %s",__src,uVar3);
    }
  }
  if (__dest == (undefined1 *)0x0) {
    return;
  }
  FUN_00030fde(__dest,__src);
  iVar2 = FUN_00030fde(__dest,__src);
  if (iVar2 == 0) {
    __n = FUN_000310a8(__src,__src + 0x100);
    if (__n < 0x101) {
      memcpy(__dest,__src,__n);
    }
    else {
      *__dest = 0;
    }
    FUN_00032614(param_2 + 4,0);
    *(undefined1 *)(param_2 + 0x85) = 0;
    *(undefined2 *)(param_2 + 0x86) = 0x400;
    *(undefined1 *)(param_2 + 0x88) = 0;
    FUN_00013d60(param_1,param_2,0x400,param_4);
    return;
  }
LAB_0001403e:
  FUN_00032614(param_2 + 4,0,0,param_4);
  return;
}
