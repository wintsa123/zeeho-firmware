// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、ptr，使用字符串 "GetValueForIPv4Addr: something wrong ptr(%p) …"，并访问全局量 LAB_000139d2，根据条件分支处理。
// 名称：FUN_000139a4
// 地址：0x139a4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_000139a4(byte *param_1,byte *param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;

  iVar3 = 0;
  uVar4 = 0;
  pbVar2 = param_1;
  while (uVar1 = (undefined1)uVar4, pbVar2 < param_2) {
    param_4 = (uint)*pbVar2;
    if (param_4 == 0x20) break;
    if (param_4 - 0x30 < 10) {
      uVar4 = (uVar4 * 10 + param_4) - 0x30;
      pbVar2 = pbVar2 + 1;
    }
    else {
      if (param_4 != 0x2e) {
        if (((param_4 == 0) && (pbVar2 == param_2 + -1)) && (iVar3 == 3)) {
          *(undefined1 *)(param_3 + 3) = uVar1;
          return param_2;
        }
LAB_000139d2:
        FUN_0003cd9c(0,"GetValueForIPv4Addr: something wrong ptr(%p) %c, limit %p, dots %d",pbVar2,
                     param_4,param_2,iVar3,param_3);
        goto LAB_000139da;
      }
      if ((0xff < uVar4) || (2 < iVar3)) {
        param_4 = 0x2e;
        goto LAB_000139d2;
      }
      *(undefined1 *)(param_3 + iVar3) = uVar1;
      iVar3 = iVar3 + 1;
      uVar4 = 0;
      pbVar2 = pbVar2 + 1;
    }
  }
  if (iVar3 == 3) {
    *(undefined1 *)(param_3 + 3) = uVar1;
  }
  else {
    FUN_0003cd9c(0,"GetValueForIPv4Addr: Address malformed dots %d",iVar3,param_4,param_1,param_2,
                 param_3);
LAB_000139da:
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}
