// 功能：打开待执行文件 do_open_execat：校验 flags（O_CLOEXEC/O_NOFOLLOW/O_PATH 组合），do_filp_open 打开，非普通文件拒绝并处理 deny_write_access
// 名称：do_open_execat
// 地址：0xc049611c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_open_execat(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;

  uStack_2c = 0x20020;
  uStack_28 = 0;
  uStack_24 = 1;
  uStack_20 = 0x100;
  if ((param_3 & 0xffffeeff) == 0) {
    uStack_1c = (uint)(-1 < (int)(param_3 << 0x17));
    if ((int)(param_3 << 0x13) < 0) {
      uStack_1c = uStack_1c | 0x4000;
    }
    uVar3 = do_filp_open(param_1,param_2,&uStack_2c);
    if (0xfffff000 < uVar3) {
      return uVar3;
    }
    if ((((**(ushort **)(uVar3 + 0x10) & 0xf000) == 0x8000) &&
        ((*(uint *)(*(int *)(uVar3 + 8) + 8) & 4) == 0)) &&
       (-1 < *(int *)(*(int *)(*(int *)(uVar3 + 8) + 4) + 0x38) << 0x1e)) {
      puVar7 = *(ushort **)(uVar3 + 0x10) + 0x5c;
      iVar2 = 0;
      while( true ) {
        HintPreloadData(puVar7);
        do {
          ExclusiveAccess(puVar7);
          iVar5 = *(int *)puVar7;
          bVar4 = false;
          if (iVar5 == iVar2) {
            bVar1 = (bool)hasExclusiveAccess(puVar7);
            bVar4 = true;
            if (bVar1) {
              bVar4 = false;
              *(int *)puVar7 = iVar2 + -1;
            }
          }
        } while (bVar4);
        if (iVar5 == iVar2) {
          if (*(char *)*param_2 == '\0') {
            return uVar3;
          }
          uVar6 = 0x40000020;
          puVar7 = *(ushort **)(*(int *)(uVar3 + 0xc) + 0x28);
          if ((*puVar7 & 0xf000) != 0x4000) {
            uVar6 = 0x20;
          }
          __fsnotify_parent(uVar3 + 8,*(int *)(uVar3 + 0xc),uVar6);
          fsnotify(puVar7,uVar6,uVar3 + 8,1,0,0);
          return uVar3;
        }
        if (0 < iVar5) break;
        iVar2 = iVar5;
      }
      uVar3 = 0xffffffe6;
    }
    else {
      uVar3 = 0xfffffff3;
    }
    fput();
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
