// 功能：功能未能确认；NAND的读取路径（nand_read_page_syndrome），调用 nand_check_erased_ecc_chunk。
// 名称：nand_read_page_syndrome
// 地址：0xc05ada60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nand_read_page_syndrome(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uStack_30;

  iVar5 = *(int *)(param_2 + 0x508);
  iVar4 = *(int *)(param_2 + 0x500);
  iVar2 = *(int *)(param_2 + 0x514) + iVar5 + *(int *)(param_2 + 0x518);
  iVar6 = *(int *)(param_2 + 0x504);
  iVar3 = *(int *)(param_2 + 0x4f0);
  if (iVar4 == 0) {
    iVar2 = 0;
    uStack_30 = 0;
  }
  else {
    uStack_30 = 0;
    do {
      while( true ) {
        (**(code **)(param_2 + 0x524))(param_1,0);
        (**(code **)(param_2 + 0x250))(param_1,param_3,iVar6);
        if (*(int *)(param_2 + 0x514) != 0) {
          (**(code **)(param_2 + 0x250))(param_1,iVar3);
          iVar3 = iVar3 + *(int *)(param_2 + 0x514);
        }
        (**(code **)(param_2 + 0x524))(param_1,2);
        (**(code **)(param_2 + 0x250))(param_1,iVar3,iVar5);
        uVar1 = (**(code **)(param_2 + 0x52c))(param_1,param_3,iVar3,0);
        iVar3 = iVar3 + iVar5;
        if (*(int *)(param_2 + 0x518) != 0) {
          (**(code **)(param_2 + 0x250))(param_1,iVar3);
          iVar3 = iVar3 + *(int *)(param_2 + 0x518);
        }
        if (uVar1 != 0xffffffb6) break;
        if (*(int *)(param_2 + 0x51c) << 0x1f < 0) {
          uVar1 = nand_check_erased_ecc_chunk
                            (param_3,*(undefined4 *)(param_2 + 0x504),iVar3 - iVar2,iVar2,0,0,
                             *(undefined4 *)(param_2 + 0x510));
          break;
        }
LAB_c05adb2e:
        iVar4 = iVar4 + -1;
        param_3 = param_3 + iVar6;
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
        if (iVar4 == 0) goto LAB_c05adb42;
      }
      if ((int)uVar1 < 0) goto LAB_c05adb2e;
      param_3 = param_3 + iVar6;
      *(uint *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + uVar1;
      if (uStack_30 < uVar1) {
        uStack_30 = uVar1;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
LAB_c05adb42:
    iVar2 = iVar3 - *(int *)(param_2 + 0x4f0);
  }
  if (*(int *)(param_1 + 0x1c) != iVar2) {
    (**(code **)(param_2 + 0x250))(param_1,iVar3);
  }
  return uStack_30;
}
