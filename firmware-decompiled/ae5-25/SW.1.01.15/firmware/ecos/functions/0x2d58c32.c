// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d58c32
// 地址：0x2d58c32
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d58c32(undefined1 param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1fc,"DVD_GCU_Set_UserSetAudioStrNum"
                    );
    return 0xfffffffd;
  }
  *(undefined1 *)(*(int *)(unaff_gp + -0x25b4) + 0x5a) = param_1;
  return 0;
}
