// 功能：功能未能确认；函数体调用了 FUN_00020326、FUN_0008e8c0。
// 名称：FUN_000643f2
// 地址：0x643f2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000643f2(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 4) == 0)) {
    FUN_00020326(0x10,0x98,0x43,"ec_asn1.c",0x55a);
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
    if (*(int *)(iVar3 + 8) == 0) {
      uVar1 = FUN_0008e8c0(*(undefined4 *)(iVar3 + 4));
      *(undefined4 *)(iVar3 + 8) = uVar1;
      if (*(int *)(iVar3 + 8) == 0) {
        FUN_00020326(0x10,0x98,0x41,"ec_asn1.c",0x561);
        return 0;
      }
    }
    iVar2 = FUN_0008ef94(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),*param_2,param_3,0);
    if (iVar2 == 0) {
      FUN_00020326(0x10,0x98,0x10,"ec_asn1.c",0x566);
      iVar3 = 0;
    }
    else {
      *(uint *)(iVar3 + 0x14) = *(byte *)*param_2 & 0xfffffffe;
      *param_2 = *param_2 + param_3;
    }
  }
  return iVar3;
}
