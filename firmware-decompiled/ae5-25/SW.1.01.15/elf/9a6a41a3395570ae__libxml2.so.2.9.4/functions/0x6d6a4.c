// 功能：内部函数：作为内部辅助例程执行数据处理；调用 valuePop、FUN_0006ab20、xmlXPathErr、FUN_0006d32c、FUN_00067684，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0006d6a4
// 地址：0x6d6a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0006d6a4(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;

  puVar2 = (uint *)valuePop();
  puVar3 = (uint *)valuePop(param_1);
  if (puVar3 == (uint *)0x0 || puVar2 == (uint *)0x0) {
    if (puVar3 == (uint *)0x0) {
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar2);
    }
    else {
      FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar3);
    }
    xmlXPathErr(param_1,10);
    return 0;
  }
  uVar6 = 0;
  if (puVar2 != puVar3) {
    uVar8 = *puVar2;
    uVar6 = *puVar3;
    if ((uVar8 & 0xfffffff7) == 1) {
      if ((uVar6 & 0xfffffff7) == 1) {
        uVar6 = uVar8;
        puVar1 = puVar3;
      }
      else {
        puVar1 = puVar2;
        puVar2 = puVar3;
      }
      puVar3 = puVar1;
    }
    else {
      uVar7 = uVar6 & 0xfffffff7;
      uVar6 = uVar8;
      if (uVar7 != 1) {
        iVar4 = FUN_0006d32c(param_1,puVar3,puVar2);
        return (uint)(iVar4 == 0);
      }
    }
    switch(uVar6) {
    case 1:
    case 9:
      uVar6 = FUN_00067684(puVar3,puVar2,1);
      break;
    case 2:
      uVar6 = 0;
      if (((int *)puVar3[1] != (int *)0x0) && (uVar6 = 0, *(int *)puVar3[1] != 0)) {
        uVar6 = 1;
      }
      uVar6 = (uint)(puVar2[2] != uVar6);
      break;
    case 3:
      uVar6 = FUN_0006d234((int)*(undefined8 *)(puVar2 + 4),param_1,puVar3,1);
      break;
    case 4:
      uVar6 = FUN_00067974(puVar3,puVar2[6],1);
      break;
    case 5:
    case 6:
    case 7:
    case 8:
      puVar5 = (undefined4 *)__xmlGenericError();
      uVar6 = 0;
      pcVar9 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar9)(*puVar5,"Unimplemented block at %s:%d\n","xpath.c",0x1c79);
      break;
    default:
      uVar6 = 0;
    }
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar3);
  }
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),puVar2);
  return uVar6;
}
