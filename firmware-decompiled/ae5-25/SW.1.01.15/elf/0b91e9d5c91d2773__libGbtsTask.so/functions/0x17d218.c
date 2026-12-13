// 功能：构建 HfgServiceTagList。
// 名称：buildHfgServiceTagList
// 地址：0x17d218
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void buildHfgServiceTagList(int *param_1,int *param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  iVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(*param_2,0x111f);
  *param_2 = iVar2;
  if (iVar2 != 0) {
    CsrBtUtilSdrInsertLocalServerChannel(iVar2,*param_3,0xff);
    if (param_4 == 0) {
      if ((*(uint *)(iVar4 + 0x3c) & 0x1000) != 0) goto LAB_0017d25a;
      CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,9,0,0);
      uVar3 = *(uint *)(iVar4 + 0x3c);
      if ((uVar3 & 0x8000) == 0) {
        CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x311,0,0);
        uVar3 = *(uint *)(iVar4 + 0x3c);
      }
      if ((uVar3 & 0x4000) == 0) {
        CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x301,0,0);
        uVar3 = *(uint *)(iVar4 + 0x3c);
      }
      uVar3 = uVar3 & 0x2000;
    }
    else {
      CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,9,0,0);
      uVar3 = *(uint *)(iVar4 + 0x3c);
      if ((int)(uVar3 << 0x17) < 0) goto LAB_0017d25a;
      if ((uVar3 & 0x800) == 0) {
        CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x311,0,0);
        uVar3 = *(uint *)(iVar4 + 0x3c);
      }
      if ((uVar3 & 0x400) == 0) {
        CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x301,0,0);
        uVar3 = *(uint *)(iVar4 + 0x3c);
      }
      uVar3 = uVar3 & 0x200;
    }
    if (uVar3 == 0) {
      CsrBtUtilSdrCreateAndInsertAttribute(*param_2,*param_3,0x100,0,0);
    }
  }
LAB_0017d25a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
