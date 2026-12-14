// 功能：实现 CsrAmFindAndDoSinkToAlias：查询、读取或获取所需数据；调用 CsrCmnListElementGetFirst、CsrAmIssueBccmdStreamSnkAlias，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmFindAndDoSinkToAlias
// 地址：0x299080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFindAndDoSinkToAlias(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  byte bVar4;
  undefined4 *puVar5;

  puVar5 = (undefined4 *)CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
  uVar2 = *(undefined2 *)(puVar5 + 2);
  uVar1 = *(undefined2 *)((int)puVar5 + 10);
  *(undefined1 *)((int)puVar5 + 0x21) = 1;
  *(undefined1 *)((int)puVar5 + 0x22) = 1;
  bVar4 = 0;
  do {
    if ((*(char *)((int)puVar5 + 0x21) == '\0') || (*(char *)((int)puVar5 + 0x22) == '\0')) {
      if (*(char *)((int)puVar5 + 0x21) == '\0') {
        CsrAmIssueBccmdStreamSnkAlias(uVar2,*(undefined2 *)(puVar5 + 2));
      }
      else {
        CsrAmIssueBccmdStreamSnkAlias(uVar1,*(undefined2 *)((int)puVar5 + 10));
      }
      *(code **)(param_1 + 0x38) = CsrAmStreamAliasAddCfm;
      bVar4 = 1;
    }
    else {
      puVar5 = (undefined4 *)*puVar5;
    }
    bVar3 = (bool)(bVar4 ^ 1);
    if (puVar5 == (undefined4 *)0x0) {
      bVar3 = false;
    }
  } while (bVar3);
  return;
}
