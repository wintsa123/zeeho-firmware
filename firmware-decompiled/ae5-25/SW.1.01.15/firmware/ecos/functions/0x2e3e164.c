// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ID、FUN_ram_02e3afc4、FUN_ram_02e3b234、FUN_ram_02e3c950，使用字符串 "[Disp][%s:%d] Invalid module ID(%d)! "，并访问全局量 LAB_ram_02e3e1d8，根据条件分支处理。
// 名称：FUN_ram_02e3e164
// 地址：0x2e3e164
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3e164(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_gp;
  undefined2 local_38;
  undefined2 uStack_36;
  undefined2 local_34;
  ushort local_32;

  local_38 = (undefined2)param_3;
  uStack_36 = (undefined2)(param_3 >> 0x10);
  local_34 = (undefined2)param_4;
  local_32 = (ushort)(param_4 >> 0x10);
  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_Set_OutputMode",0x60e,param_1
                    );
    return 4;
  }
  if (*(char *)(unaff_gp + 0xa2c) == '\0') {
    *(undefined1 *)(unaff_gp + 0xa2c) = 1;
    FUN_ram_02e3afc4();
    FUN_ram_02e3b234(0);
  }
  cVar1 = *(char *)(unaff_gp + 0xa2d);
  if (param_5 == 3) {
    iVar3 = 6;
  }
  else {
    iVar3 = param_5;
    if (param_5 == 4) {
      puVar2 = (undefined4 *)(unaff_gp + 0xa8c);
      goto LAB_ram_02e3e1d8;
    }
  }
  puVar2 = (undefined4 *)(unaff_gp + 0xb4c);
LAB_ram_02e3e1d8:
  puVar2[3] = param_2;
  *puVar2 = 1;
  if (((param_4 & 0xffff) < 0x1001) && (local_32 - 4 < 0x7fd)) {
    *(undefined2 *)(puVar2 + 1) = local_38;
    *(undefined2 *)((int)puVar2 + 6) = uStack_36;
    *(undefined2 *)(puVar2 + 2) = local_34;
    *(ushort *)((int)puVar2 + 10) = local_32;
    FUN_ram_02e6869e("[Disp][%s:%d] VPP %d, mode=%d, x=%d, y=%d, w=%d, h=%d \n",
                     "DRV_VPP_Set_OutputMode",0x635,0,param_2,param_3 & 0xffff,uStack_36,
                     param_4 & 0xffff,(uint)local_32);
  }
  if ((cVar1 != '\0') && (param_5 != 3)) {
    FUN_ram_02e3c950(0,0,iVar3);
  }
  if (iVar3 != 2) {
    *(undefined4 *)(unaff_gp + 0x20490) = param_2;
    *(undefined2 *)(unaff_gp + 0x20488) = local_38;
    *(undefined2 *)(unaff_gp + 0x2048a) = uStack_36;
    *(undefined2 *)(unaff_gp + 0x2048c) = local_34;
    *(ushort *)(unaff_gp + 0x2048e) = local_32;
  }
  return 0;
}
