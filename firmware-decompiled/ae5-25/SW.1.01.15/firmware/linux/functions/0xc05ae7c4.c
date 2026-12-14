// 功能：硬件 ECC 整页写：逐段调用芯片 ecc.calculate，将校验字节写入 OOB，再调用 write_page 写整页。
// 名称：nand_write_page_hwecc
// 地址：0xc05ae7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_write_page_hwecc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(param_2 + 0x504);
  iVar5 = **(int **)(param_2 + 0x558);
  iVar3 = *(int *)(param_2 + 0x508);
  iVar1 = iVar5;
  for (iVar4 = *(int *)(param_2 + 0x500); iVar4 != 0; iVar4 = iVar4 + -1) {
    (**(code **)(param_2 + 0x524))(param_1,1);
    (**(code **)(param_2 + 0x24c))(param_1,param_3,iVar2);
    (**(code **)(param_2 + 0x528))(param_1,param_3,iVar1);
    param_3 = param_3 + iVar2;
    iVar1 = iVar1 + iVar3;
  }
  iVar4 = mtd_ooblayout_set_eccbytes
                    (param_1,iVar5,*(undefined4 *)(param_2 + 0x4f0),0,
                     *(undefined4 *)(param_2 + 0x50c));
  if (iVar4 == 0) {
    (**(code **)(param_2 + 0x24c))
              (param_1,*(undefined4 *)(param_2 + 0x4f0),*(undefined4 *)(param_1 + 0x1c));
  }
  return iVar4;
}
