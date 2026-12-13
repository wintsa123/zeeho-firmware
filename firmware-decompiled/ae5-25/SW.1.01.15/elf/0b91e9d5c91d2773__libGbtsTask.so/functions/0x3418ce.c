// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003418ce
// 地址：0x3418ce
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003418ce(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;

  if (((DAT_57e618ec != '\0') && (*_DAT_0d8ed6d9 == 0)) && (*param_1 == '\x0e')) {
    if (*(short *)(param_1 + 3) == 0x1009) {
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
        iVar1 = FUN_00327d28(&local_28);
        FUN_00328468((int)&local_28 + iVar1,0x60c1922,param_1[0xb - iVar2]);
      }
      if (*_DAT_0e42d6c8 != 0xfe) {
        iVar2 = FUN_00327d00(&local_28,0);
        if (iVar2 == 0) {
          iVar2 = FUN_00327b48();
          if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_4d2ad6c8,0x6741960,0xe0c01952);
          }
          do {
            FUN_00327af0(200000);
          } while( true );
        }
        iVar2 = FUN_00327b48();
        if (1 < iVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_4d02d6c8,0x573c1988,0xe0ac197a);
        }
        DAT_452c1997 = 0;
        *_DAT_0d8ed6d9 = 1;
      }
    }
    else {
      iVar2 = FUN_00327b48();
      if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_4d2ad6c8,0xe96119ae,*(undefined2 *)(param_1 + 3),0x68ec19a6);
      }
    }
  }
  return;
}
