// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper、FUN_41ad6a76、QListData::append、FUN_41ad6c60，操作全局量 DAT_41beeb1c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b62e40
// 地址：0x41b62e40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b62e40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *__s;
  undefined4 *puVar5;
  undefined4 local_1c;
  undefined4 uStack_18;

  iVar4 = 0;
  *param_1 = &QListData::shared_null;
  puVar5 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  do {
    __s = (char *)(&DAT_41beeb1c)[iVar4 * 2];
    if (__s == (char *)0x0) {
      sVar1 = 0;
    }
    else {
      sVar1 = strlen(__s);
    }
    uVar2 = QString::fromLatin1_helper(__s,sVar1);
    local_1c = uVar2;
    if (*(uint *)*param_1 < 2) {
      FUN_41ad6a76();
      puVar3 = (undefined4 *)QListData::append();
      *puVar3 = uVar2;
    }
    else {
      puVar3 = (undefined4 *)FUN_41ad6c60(param_1,0x7fffffff,1,*(uint *)*param_1,puVar5);
      *puVar3 = local_1c;
      FUN_41ad6a76(local_1c);
    }
    iVar4 = iVar4 + 1;
    FUN_41ad6ade(&local_1c);
  } while (iVar4 != 0x94);
  return param_1;
}
