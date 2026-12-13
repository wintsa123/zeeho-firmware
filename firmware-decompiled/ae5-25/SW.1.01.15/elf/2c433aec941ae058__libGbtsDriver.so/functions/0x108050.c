// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00108050
// 地址：0x108050
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x447d57f8 : 0x001080b6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00108050(char *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 local_1c;

  iVar6 = 0;
  iVar2 = FUN_0011884c();
  if (iVar2 != 0) {
    FUN_0011873c(*(undefined4 *)(param_1 + 0x14));
    FUN_00118710();
  }
  local_1c = param_2;
  if ((*(ushort *)(param_1 + 0x76) & 1) != 0) {
    local_1c = 0x16;
  }
  (*(code *)0x121434)(param_1);
  iVar2 = 0x1d758;
  if (param_1 == &cRam447d57e4) {
    if ((int)((uint)uRam447d585a << 0x1e) < 0) {
      (*(code *)0x5554414e)(&cRam447d57e4,local_1c,uRam447d585a & 4);
    }
    if ((*(char *)(iVar2 + 0x16) == '\x1a') || (*(char *)(iVar2 + 0x16) == '\x18')) {
      if (cRam447d57e4 == '\0') {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      (*(code *)0x4749535f)(_DAT_447d57f8,&cRam447d57e4,uVar4,local_1c,uRam447d585a & 4);
      param_3 = 0;
    }
    (*(code *)0x6e6f6974)(0);
  }
  if (param_3 == 1) {
    (*(code *)0x12137c)(param_1[0x75],0,local_1c);
  }
  if ((*param_1 == '\x02') || (*param_1 == '\x03')) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x164) + (uint)(byte)param_1[1] * 4 + 0x98)
         = 0;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x164) + 0x1d) == '\0') {
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(param_1[1]);
    }
    else {
      *(undefined2 *)
       (*(int *)(*(int *)(param_1 + 0x14) + 0x164) + (uint)(byte)param_1[1] * 2 + 0x88) = 0;
    }
  }
  else {
    (*(code *)0x646e6573)(0x10728,param_1 + 0x28);
  }
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar3 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    thunk_EXT_FUN_100b854e(*(undefined1 *)(iVar2 + 0x14),0x4c);
    (**(code **)("file_access_check" + extraout_r1 * 4 + 3))(iVar2);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x16) = *(undefined1 *)(*(int *)(param_1 + 8) + 0x14);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x14) = 0;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x12) = 0;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x13) = 0;
    *(undefined2 *)(*(int *)(param_1 + 8) + 0x10) = 0;
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  (*(code *)0x65646e69)(param_1);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  uVar3 = 0;
  while (((pcVar5 = *(char **)(uVar3 * 4 + 0x204), pcVar5 == (char *)0x0 ||
          (*(int *)(pcVar5 + 8) == 0)) || (pcVar5 == param_1))) {
    uVar3 = uVar3 + 1 & 0xff;
    if (1 < uVar3) {
LAB_001081d0:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts(1);
      }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      DWORD_ARRAY_00010120[0x25] = 0xcc;
      if (iVar6 != 0) {
        (*(code *)0x43657461)(iVar6);
      }
      return;
    }
  }
  iVar6 = *(int *)(uVar3 * 4 + 0x204);
  goto LAB_001081d0;
}
