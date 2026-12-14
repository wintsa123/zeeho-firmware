// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0008ef16、FUN_00029df8、FUN_0002a054，使用字符串 "ec_asn1.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000644d6
// 地址：0x644d6
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000644d6(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  if (param_1 == 0) {
    FUN_00020326(0x10,0x97,0x43,"ec_asn1.c",0x576);
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0008ef16(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_1 + 0x14),0,0,0,param_2,param_1,0);
    if ((param_2 != (int *)0x0) && (iVar3 != 0)) {
      if (*param_2 == 0) {
        iVar2 = FUN_00029df8(iVar3,"ec_asn1.c",0x583);
        *param_2 = iVar2;
        if (*param_2 == 0) {
          FUN_00020326(0x10,0x97,0x41,"ec_asn1.c",0x585);
          return 0;
        }
        bVar1 = true;
      }
      iVar2 = FUN_0008ef16(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0x14),*param_2,iVar3,0);
      if (iVar2 == 0) {
        FUN_00020326(0x10,0x97,0x10,"ec_asn1.c",0x58d);
        FUN_0002a054(*param_2);
        *param_2 = 0;
        iVar3 = 0;
      }
      else if (!bVar1) {
        *param_2 = *param_2 + iVar3;
      }
    }
  }
  return iVar3;
}
