// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e484da、FUN_ram_02e6869e，使用字符串 "ALERT!! BS start address error !!! Line:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d871f6
// 地址：0x2d871f6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d871f6(void)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  iVar4 = 0;
  do {
    if (*(int *)(unaff_gp + -0x19e8 + iVar4 * 4) != 0) {
      iVar6 = *(int *)(unaff_gp + -0x19fc + iVar4 * 4);
      uVar1 = *(undefined1 *)(iVar6 + 0x1b0);
      FUN_ram_02e484da(uVar1);
      iVar2 = FUN_ram_02e484da(uVar1);
      if (iVar2 == 0) {
        if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
          FUN_ram_02e6869e("ALERT!! BS start address error !!! Line:%d \n",0x16a8);
          return;
        }
        return;
      }
      iVar5 = 0x200;
      do {
        piVar3 = (int *)(*(int *)(iVar6 + 0x118) + iVar4 * 0x18);
        iVar5 = iVar5 + -1;
        FUN_ram_02e6869e("%x pos:%x e_pos:%x pts:%llx \n",iVar4,*piVar3 - iVar2,piVar3[4] - iVar2,
                         piVar3[2],piVar3[3]);
      } while (iVar5 != 0);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 5);
  return;
}
