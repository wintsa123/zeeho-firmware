// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00041dfe
// 地址：0x41dfe
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041dfe(void *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    FUN_00020326(6,0xa3,0x6f,"evp_enc.c",0x23e);
    uVar2 = 0;
  }
  else if ((param_2[1] == 0) || (iVar1 = FUN_0003d18e(param_2[1]), iVar1 != 0)) {
    FUN_00041bf0(param_1);
    memcpy(param_1,param_2,0x8c);
    if ((param_2[0x18] != 0) && (*(int *)(*param_2 + 0x20) != 0)) {
      uVar2 = FUN_00029df8(*(undefined4 *)(*param_2 + 0x20),"evp_enc.c",0x24f);
      *(undefined4 *)((int)param_1 + 0x60) = uVar2;
      if (*(int *)((int)param_1 + 0x60) == 0) {
        FUN_00020326(6,0xa3,0x41,"evp_enc.c",0x252);
        return 0;
      }
      memcpy(*(void **)((int)param_1 + 0x60),(void *)param_2[0x18],*(size_t *)(*param_2 + 0x20));
    }
    if ((*(uint *)(*param_2 + 0x10) & 0x400) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*param_2 + 0x2c))(param_2,8,0,param_1);
    }
  }
  else {
    FUN_00020326(6,0xa3,0x26,"evp_enc.c",0x245);
    uVar2 = 0;
  }
  return uVar2;
}
