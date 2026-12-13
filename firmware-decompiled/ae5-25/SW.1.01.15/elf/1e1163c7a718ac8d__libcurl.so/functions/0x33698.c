// 功能：功能未能确认；可见对 curl_msnprintf 的调用。
// 名称：FUN_00033698
// 地址：0x33698
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00033698(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_8;
  undefined4 uStack_4;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = iVar4 + 0x2a4;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0005063c(*(int *)(iVar4 + 0x38) % 0x1a);
  cVar3 = *(char *)(iVar4 + 0x2c6) + '\x01';
  *(char *)(iVar4 + 0x2c6) = cVar3;
  curl_msnprintf(iVar4 + 0x2c0,5,"%c%03d",iVar1 + 0x41,cVar3);
  FUN_00023bd0(iVar5);
  iVar1 = FUN_00023c48(iVar5,"%s %s",iVar4 + 0x2c0,param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_00023c6c(iVar5);
    FUN_0003cce8(param_1,iVar4 + 0x248,uVar2,&uStack_8);
    return;
  }
  return;
}
