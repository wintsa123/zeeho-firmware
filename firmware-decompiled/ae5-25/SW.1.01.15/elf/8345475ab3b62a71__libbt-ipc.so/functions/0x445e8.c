// 功能：功能未能确认；可见对 app_get_database、get_bt_tdl_instance 的调用。
// 名称：FUN_000445e8
// 地址：0x445e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_000445e8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  char cVar7;

  iVar1 = app_get_database();
  cVar7 = '\x03';
  DAT_00125f2c = iVar1 + 0xd9;
  iVar1 = app_get_database();
  DAT_00125f30 = iVar1 + 0xdc;
  iVar1 = app_get_database();
  DAT_00125f34 = iVar1 + 0x11c;
  iVar1 = app_get_database();
  DAT_00125f38 = iVar1 + 0x15c;
  iVar1 = app_get_database();
  iVar2 = app_get_database();
LAB_00044636:
  do {
    uVar4 = (uint)*(byte *)(iVar1 + 0xd9);
    if (uVar4 != 0) {
      uVar5 = 0;
      pbVar6 = (byte *)(iVar1 + 0xd9);
      do {
        if (3 < uVar4) {
          iVar1 = get_bt_tdl_instance(iVar2 + 0xdc + (uVar4 + 0x3ffffff) * 0x40,6);
                    /* WARNING: Could not recover jumptable at 0x000446c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar1 + 4))(0);
          return;
        }
        iVar3 = mem_is_zero();
        if (iVar3 != 0) {
LAB_0004468a:
          if ((uVar5 != 2) &&
             (*(undefined1 *)(DAT_00125f2c + uVar5) = *(undefined1 *)(DAT_00125f2c + uVar5 + 1),
             uVar5 == 0)) {
            *(undefined1 *)(DAT_00125f2c + 1) = *(undefined1 *)(DAT_00125f2c + 2);
          }
          cVar7 = cVar7 + -1;
          *(undefined1 *)(DAT_00125f2c + 2) = 0;
          if (cVar7 == '\0') {
            return;
          }
          goto LAB_00044636;
        }
        iVar3 = memcmp((void *)(iVar2 + 0xdc + (*pbVar6 + 0x3ffffff) * 0x40),&DAT_000931d8,6);
        if (iVar3 == 0) goto LAB_0004468a;
        pbVar6 = pbVar6 + 1;
        uVar4 = (uint)*pbVar6;
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 != 3 && uVar4 != 0);
    }
    cVar7 = cVar7 + -1;
    if (cVar7 == '\0') {
      return;
    }
  } while( true );
}
