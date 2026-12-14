// 功能：实现 xmlPushInput：设置、写入或发送数据；调用 __xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、s、inputPush，使用字符串 "%s(%d):"，根据条件分支处理，读写参数对象字段。
// 名称：xmlPushInput
// 地址：0x37bc0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlPushInput(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;

  if (param_2 != 0) {
    piVar1 = (int *)__xmlParserDebugEntities();
    if (*piVar1 != 0) {
      if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar4 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar4)(*puVar2,"%s(%d): ",*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),
                  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c));
      }
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar2,"Pushing input %d : %.30s\n",*(int *)(param_1 + 0x28) + 1,
                *(undefined4 *)(param_2 + 0x10));
    }
    uVar3 = inputPush(param_1,param_2);
    if (*(int *)(param_1 + 0xac) != -1) {
      if (*(int *)(param_1 + 0x124) != 0) {
        return uVar3;
      }
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa) {
        FUN_00037af0(param_1);
        return uVar3;
      }
      return uVar3;
    }
  }
  return 0xffffffff;
}
