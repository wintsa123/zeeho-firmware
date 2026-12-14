// 功能：实现 xmlXPathNotEqualValues：检查条件或比较数据并返回判断结果；调用 valuePop、FUN_0005c024、FUN_0005ec44、FUN_00059e9c、FUN_0005eb7c，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlXPathNotEqualValues
// 地址：0x5ef24
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlXPathNotEqualValues(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  uint *puVar8;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  puVar1 = (uint *)valuePop();
  puVar2 = (uint *)valuePop(param_1);
  if (puVar2 != (uint *)0x0) {
    if (puVar1 != (uint *)0x0) {
      if (puVar1 == puVar2) {
        FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar1);
        return 0;
      }
      uVar6 = *puVar2 & 0xfffffff7;
      puVar8 = puVar1;
      if ((*puVar1 & 0xfffffff7) == 1) {
        if (uVar6 != 1) {
          puVar8 = puVar2;
          puVar2 = puVar1;
        }
      }
      else if (uVar6 != 1) {
        iVar5 = FUN_0005ec44(param_1,puVar2,puVar1,uVar6,param_4);
        return (uint)(iVar5 == 0);
      }
      switch(*puVar8) {
      case 1:
      case 9:
        uVar6 = FUN_00059e9c(puVar2,puVar8,1);
        break;
      case 2:
        uVar3 = 0;
        if (((int *)puVar2[1] != (int *)0x0) && (uVar3 = 0, *(int *)puVar2[1] != 0)) {
          uVar3 = 1;
        }
        uVar6 = 0;
        if (puVar8[2] != uVar3) {
          uVar6 = 1;
        }
        break;
      case 3:
        uVar6 = FUN_0005eb7c((int)*(undefined8 *)(puVar8 + 4),param_1,puVar2,1);
        break;
      case 4:
        uVar6 = FUN_0005a0f8(puVar2,puVar8[6],1);
        break;
      case 5:
      case 6:
      case 7:
      case 8:
        puVar4 = (undefined4 *)__xmlGenericError();
        pcVar7 = (code *)*puVar4;
        puVar4 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar7)(*puVar4,"Unimplemented block at %s:%d\n","xpath.c",0x1c01);
      default:
        uVar6 = 0;
      }
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar2);
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar8);
      return uVar6;
    }
    puVar1 = puVar2;
  }
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar1);
  xmlXPathErr(param_1,10);
  return 0;
}
