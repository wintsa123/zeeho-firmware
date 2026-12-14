// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326，使用字符串 "bio_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003db06
// 地址：0x3db06
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003db06(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int local_14;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0xc) == 0)) {
    FUN_00020326(0x20,0x6f,0x79,"bio_lib.c",0xc5);
    iVar2 = -2;
  }
  else {
    pcVar3 = (code *)param_1[1];
    if ((pcVar3 != (code *)0x0) && (iVar1 = (*pcVar3)(param_1,2,param_2,param_3,0,1), iVar1 < 1)) {
      return iVar1;
    }
    if (param_1[3] == 0) {
      FUN_00020326(0x20,0x6f,0x78,"bio_lib.c",0xd0);
      iVar2 = -2;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
      if (0 < iVar2) {
        param_1[0xc] = param_1[0xc] + iVar2;
      }
      if (pcVar3 != (code *)0x0) {
        iVar2 = (*pcVar3)(param_1,0x82,param_2,param_3,0,iVar2);
      }
    }
  }
  return iVar2;
}
