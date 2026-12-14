// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007de0a、FUN_00079a40、xmlSchemaVPushText、xmlStopParser，使用字符串 "xmlSchemaSAXHandleCDataSection"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007dfc8
// 地址：0x7dfc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007dfc8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar4 = *(code **)(*(int *)(param_1 + 8) + 0x48), pcVar4 != (code *)0x0)) {
      (*pcVar4)(*(undefined4 *)(param_1 + 0x10));
    }
    iVar3 = *(int *)(param_1 + 0x94);
    if (iVar3 != 0) {
      if ((-1 < *(int *)(iVar3 + 0x5c)) &&
         ((*(int *)(iVar3 + 0xac) == -1 || (*(int *)(iVar3 + 0x5c) < *(int *)(iVar3 + 0xac))))) {
        uVar1 = *(uint *)(*(int *)(iVar3 + 0x68) + 0x20);
        if ((int)(uVar1 << 0x1a) < 0) {
          *(uint *)(*(int *)(iVar3 + 0x68) + 0x20) = uVar1 ^ 0x20;
        }
        iVar2 = FUN_0007de0a(iVar3,3,param_2,param_3,3,param_2,param_3,unaff_r4,unaff_r5,unaff_lr);
        if (iVar2 == -1) {
          FUN_00079a40(iVar3,"xmlSchemaSAXHandleCDataSection","calling xmlSchemaVPushText()");
          *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
          xmlStopParser(*(undefined4 *)(iVar3 + 0x28));
          return;
        }
      }
      return;
    }
  }
  return;
}
