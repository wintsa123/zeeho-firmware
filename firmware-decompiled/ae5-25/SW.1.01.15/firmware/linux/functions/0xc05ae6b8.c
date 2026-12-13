// 功能：功能未能确认；NAND的写入路径（nand_write_subpage_hwecc），调用 __udivsi3、mtd_ooblayout_set_eccbytes。
// 名称：nand_write_subpage_hwecc
// 地址：0xc05ae6b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_write_subpage_hwecc
              (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  size_t __n_00;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *__s;
  int iVar6;
  void *__s_00;
  uint uVar7;

  iVar6 = *(int *)(param_2 + 0x504);
  puVar5 = *(undefined4 **)(param_2 + 0x558);
  uVar1 = __udivsi3(param_3,iVar6);
  uVar7 = *(uint *)(param_2 + 0x500);
  __s_00 = (void *)*puVar5;
  uVar2 = __udivsi3(param_4 + -1 + param_3,iVar6);
  uVar3 = *(uint *)(param_1 + 0x1c);
  __n_00 = *(size_t *)(param_2 + 0x508);
  __s = *(void **)(param_2 + 0x4f0);
  __n = __udivsi3(uVar3,uVar7);
  if (0 < (int)uVar7) {
    uVar4 = 0;
    do {
      (**(code **)(param_2 + 0x524))(param_1,1);
      (**(code **)(param_2 + 0x24c))(param_1,param_5,iVar6);
      if (uVar4 < uVar1 || uVar2 < uVar4) {
        if (__n_00 != 0) {
          mmioset(__s_00,0xff,__n_00);
        }
joined_r0xc05ae71c:
        if (uVar7 <= uVar3) {
          mmioset(__s,0xff,__n);
        }
      }
      else {
        (**(code **)(param_2 + 0x528))(param_1,param_5,__s_00);
        if (param_6 == 0) goto joined_r0xc05ae71c;
      }
      uVar4 = uVar4 + 1;
      param_5 = param_5 + iVar6;
      __s_00 = (void *)((int)__s_00 + __n_00);
      __s = (void *)((int)__s + __n);
    } while (uVar7 != uVar4);
    __s = *(void **)(param_2 + 0x4f0);
    __s_00 = (void *)**(undefined4 **)(param_2 + 0x558);
  }
  iVar6 = mtd_ooblayout_set_eccbytes(param_1,__s_00,__s,0,*(undefined4 *)(param_2 + 0x50c));
  if (iVar6 == 0) {
    (**(code **)(param_2 + 0x24c))
              (param_1,*(undefined4 *)(param_2 + 0x4f0),*(undefined4 *)(param_1 + 0x1c));
  }
  return iVar6;
}
