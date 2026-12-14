// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02db4ec0、FUN_ram_02d4cc00、FUN_ram_02db4fca，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4cdec
// 地址：0x2d4cdec
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4cdec(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;
  undefined2 *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = (undefined2 *)0x0;
  pcVar2 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x44);
  (*pcVar2)(&local_1c,pcVar2);
  if (local_1c == (undefined2 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1434,"_DVD_PGC_InitializeVideoAttr")
    ;
    FUN_ram_02e6869e("No Video Attribute Found Problem!\n");
  }
  else {
    FUN_ram_02e6869e("Video Attr:%x\n",*local_1c);
    FUN_ram_02db4ec0(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),*local_1c);
    iVar1 = FUN_ram_02d4cc00(&local_18,&local_14);
    if (-1 < iVar1) {
      FUN_ram_02e6869e("AA [%d] [%d]\n",local_18,local_14);
      iVar1 = *(int *)(unaff_gp + -0x25c4);
      *(char *)(iVar1 + 0x164) = (char)*(undefined4 *)(unaff_gp + 0x1f618);
      FUN_ram_02db4fca(*(undefined4 *)(iVar1 + 0x3c),local_18,local_14);
      return;
    }
  }
  return;
}
