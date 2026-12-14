// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001debc、FUN_00020dc4、FUN_00057638、FUN_00020e30、time，使用字符串 "Connection time-out"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048238
// 地址：0x48238
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00048238(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;

  lVar4 = FUN_0001debc(param_1[4],0,*param_1 == 0);
  if (lVar4 < 0) {
    FUN_00020dc4(param_1[4],"Connection time-out");
    uVar1 = 0x1c;
  }
  else {
    if (lVar4 == 0) {
      iVar2 = 0x48;
      iVar3 = 0x32;
      param_1[8] = 0x32;
    }
    else {
      iVar2 = (int)lVar4 + 500;
      iVar3 = iVar2 / 5000;
      param_1[8] = iVar3;
      if (iVar2 < 15000) {
        iVar3 = 3;
        param_1[8] = 3;
        iVar2 = iVar2 / 3000;
      }
      else if (iVar2 < 0x3e418) {
        iVar2 = FUN_00057638(iVar2 / 1000,iVar3);
      }
      else {
        iVar3 = 0x32;
        param_1[8] = 0x32;
        iVar2 = iVar2 / 50000;
      }
      if (iVar2 < 1) {
        iVar2 = 1;
      }
    }
    param_1[7] = iVar2;
    FUN_00020e30(param_1[4],"set timeouts for state %d; Total % lld, retry %d maxtry %d",*param_1,
                 iVar2,lVar4,iVar2,iVar3);
    time(param_1 + 9);
    uVar1 = 0;
  }
  return uVar1;
}
