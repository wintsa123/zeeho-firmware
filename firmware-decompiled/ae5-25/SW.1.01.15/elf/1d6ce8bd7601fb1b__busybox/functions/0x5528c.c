// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bf5e、FUN_0009bffc、FUN_000970b4，操作全局量 DAT_000d9a5c、LAB_00055324，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005528c
// 地址：0x5528c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005528c(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  bool bVar7;
  undefined1 *local_a4;
  undefined1 auStack_a0 [128];
  undefined4 local_20;

  iVar1 = DAT_000d9a5c;
  pcVar4 = *(char **)(DAT_000d9a5c + (param_1 + 0x34) * 4);
  if (pcVar4 == (char *)0x0) {
    cVar5 = '\x01';
  }
  else if (*pcVar4 == '\0') {
    cVar5 = '\x03';
  }
  else {
    cVar5 = '\x02';
  }
  if ((*(int *)(DAT_000d9a5c + 0xc) == 0) && (cVar5 == '\x01')) {
    if (param_1 == 0x16) {
LAB_00055324:
      if (*(char *)(DAT_000d9a5c + 0x41) != '\0') {
        cVar5 = '\x03';
      }
      goto LAB_0005532e;
    }
    if (0x16 < param_1) goto LAB_0005532e;
    if (param_1 == 0x14) goto LAB_00055324;
    if (param_1 != 0x15) {
      if (param_1 == 0xf) {
        if (*(char *)(DAT_000d9a5c + 0x40) != '\0') {
          cVar5 = '\x03';
        }
        goto LAB_000552d2;
      }
      if (0xf < param_1) goto LAB_0005532e;
      if (param_1 != 2) {
        if (param_1 == 3) {
          cVar5 = '\x03';
        }
        goto LAB_000552d2;
      }
      if ((*(char *)(DAT_000d9a5c + 0x40) != '\0') || (*(int *)(DAT_000d9a5c + 0x14) != 0)) {
        cVar5 = '\x02';
        goto LAB_000552d2;
      }
      bVar7 = *(char *)(DAT_000d9a5c + 0x43) == '\0';
      goto LAB_00055312;
    }
  }
  else {
LAB_0005532e:
    bVar7 = param_1 == 0x11;
LAB_00055312:
    if (bVar7) {
      cVar5 = '\x02';
    }
  }
LAB_000552d2:
  iVar6 = param_1 + -1 + DAT_000d9a5c;
  cVar3 = *(char *)(iVar6 + 0x4c);
  if (cVar3 == '\0') {
    iVar2 = FUN_0009bf5e(param_1,0,&local_a4);
    if (iVar2 != 0) {
      return;
    }
    if (local_a4 != (undefined1 *)0x1) {
      if ((local_a4 == (undefined1 *)0x0) && (cVar5 == '\x01')) {
        *(undefined1 *)(iVar6 + 0x4c) = 1;
        return;
      }
      goto LAB_00055358;
    }
    if (*(char *)(iVar1 + 0x41) == '\0') {
      return;
    }
    if (2 < param_1 - 0x14U) {
      return;
    }
    cVar3 = '\x03';
  }
  else if (cVar3 == '\x04') {
    return;
  }
  if (cVar5 == cVar3) {
    return;
  }
LAB_00055358:
  *(char *)(iVar6 + 0x4c) = cVar5;
  if (cVar5 == '\x02') {
    local_a4 = &LAB_000554c0_1;
  }
  else if (cVar5 == '\x03') {
    local_a4 = (undefined1 *)0x1;
  }
  else {
    local_a4 = (undefined1 *)0x0;
  }
  local_20 = 0;
  FUN_0009bffc(auStack_a0);
  FUN_000970b4(param_1,&local_a4);
  return;
}
