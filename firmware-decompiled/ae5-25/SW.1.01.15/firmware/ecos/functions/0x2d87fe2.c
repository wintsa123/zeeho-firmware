// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d86e80、FUN_ram_02d87d72，使用字符串 "[Aud_Timer] FeedingTimer return! Line:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d87fe2
// 地址：0x2d87fe2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d87fe2(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar2 = 0;
  do {
    iVar1 = *(int *)(unaff_gp + -0x19e8 + iVar2 * 4);
    if (iVar1 != 0) {
      iVar3 = *(int *)(unaff_gp + -0x19fc + iVar2 * 4);
      if (*(int *)(iVar3 + 0x154) == 1) {
        if (*(int *)(unaff_gp + -0x1defc) == 0xa000) {
          FUN_ram_02e6869e("[Aud_Timer] FeedingTimer return! Line:%d\n",0x162f);
          return;
        }
        return;
      }
      if (*(char *)(iVar1 + 0x40c) == '\0') {
        if ((*(uint *)(iVar1 + 0x38) >> 0xc & 1) != 0) {
          *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffffefff;
        }
        if (*(int *)(unaff_gp + -0x1defc) == 0xa000) {
          FUN_ram_02e6869e("[Aud_Timer] FeedingTimer return! Line:%d\n",0x1645);
        }
      }
      else {
        FUN_ram_02d86e80(iVar3,iVar1);
        FUN_ram_02d87d72(iVar3,iVar1);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  return;
}
