// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c916、FUN_ram_02d2cac6、FUN_ram_02e6869e、FUN_ram_02d2c746、FUN_ram_02e36768，使用字符串 "=intr_VI_disp_handler %d %d %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e37594
// 地址：0x2e37594
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e37594(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  int local_34;
  int local_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  iVar3 = *(int *)(unaff_gp + 0x204e8);
  FUN_ram_02e3c916(&local_30,auStack_2c,auStack_28,auStack_24,auStack_20,auStack_1c);
  if (*(int *)(unaff_gp + -0x1defc) == 0x651) {
    uVar1 = FUN_ram_02d2cac6();
    FUN_ram_02e6869e("=intr_VI_disp_handler %d %d %d\n",param_1,iVar3,uVar1);
  }
  iVar2 = FUN_ram_02d2cac6();
  if (iVar2 != 0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0x654) {
      FUN_ram_02e6869e("=intr_VI_disp_handler %d %d \n",param_1,iVar3);
    }
    if (param_1 == 0) {
      FUN_ram_02d2c746(*(undefined1 *)(unaff_gp + -0x1de98),&local_34);
      if (*(int *)(unaff_gp + -0x1defc) == 0x653) {
        FUN_ram_02e6869e("=intr_VI_disp_handler %d %d \n",0,local_34);
      }
      uVar1 = 1;
      if (local_34 != 0xff) {
        if (iVar3 == 0) {
          if (local_30 == 3) {
            FUN_ram_02e36768(2,unaff_gp + 0x7338 + local_34 * 0x118,2,0);
          }
          if (*(int *)(unaff_gp + -0x1defc) == 0x412) {
            FUN_ram_02e6869e("=vpp %d %d %d\n",0,local_34,local_30);
          }
        }
        else {
          FUN_ram_02d2c924(local_34);
          if (*(int *)(unaff_gp + -0x1defc) == 0x411) {
            FUN_ram_02e6869e("=osd %d %d \n",0,local_34);
          }
        }
        uVar1 = 0;
      }
      *(undefined4 *)(unaff_gp + 0x7fc) = uVar1;
    }
  }
  return;
}
