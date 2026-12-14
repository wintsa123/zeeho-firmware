// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d246fc、x、FUN_ram_02d1b476、FUN_ram_02d1c9c8，使用字符串 "test cmd range[%d, ] "，并访问全局量 LAB_ram_02d1cd0e，根据条件分支处理。
// 名称：FUN_ram_02d1cc46
// 地址：0x2d1cc46
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d1cc46(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_gp;

  if ((int)param_1 < 400) {
    FUN_ram_02e6869e("test cmd range[%d, ]\n",400);
    return 1;
  }
  uVar1 = FUN_ram_02d246fc(0,0);
  if ((uVar1 & 1) != 0) {
    FUN_ram_02e6869e("<Test> server+cmd:%x cmd:0x%x(%3d) len:%4d\n",param_1,param_1 & 0x1ff,
                     param_1 & 0x1ff,param_2);
  }
  uVar1 = param_2 + 0xc;
  if (0x1000 < uVar1) {
    return -5;
  }
  puVar2 = (undefined4 *)FUN_ram_02d1b476(uVar1);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("malloc err at line:%d \n",0x14a);
    return -1;
  }
  *puVar2 = 0x61747354;
  *(ushort *)(puVar2 + 1) = (ushort)param_1 & 0x1ff;
  *(short *)((int)puVar2 + 6) = (short)param_2;
  puVar2[2] = 0;
  if (param_3 != 0) {
    FUN_ram_02d1c9c8(puVar2 + 3,param_2 & 0xffff);
  }
  if (*(int *)(unaff_gp + -0x6bec) == 0) {
    iVar3 = FUN_ram_02d24fc2(param_1 | 0x80000000,puVar2,uVar1);
LAB_ram_02d1cd0e:
    if (iVar3 != 0) goto LAB_ram_02d1cd22;
  }
  else if (*(int *)(unaff_gp + -0x6bec) == 1) {
    iVar3 = FUN_ram_02d250c4(param_1 | 0x80000000,puVar2,uVar1,*(undefined4 *)(unaff_gp + -0x6be8));
    goto LAB_ram_02d1cd0e;
  }
  if (param_3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_ram_02d1cc02(param_1,puVar2 + 3,param_2);
  }
LAB_ram_02d1cd22:
  FUN_ram_02d1b5be(puVar2);
  return iVar3;
}
