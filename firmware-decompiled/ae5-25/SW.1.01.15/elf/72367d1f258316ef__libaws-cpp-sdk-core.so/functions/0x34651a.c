// 功能：文档成员插入辅助：在 cJSON 对象中大小写敏感地查找键；不存在时 AddItemToObject 追加，已存在时 ReplaceItemInObjectCaseSensitive 替换为新节点。
// 名称：FUN_0034651a
// 地址：0x34651a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0034651a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_GetObjectItemCaseSensitive(param_1,param_2);
  if (iVar1 == 0) {
    cJSON_AS4CPP_AddItemToObject(param_1,param_2,param_3);
  }
  else {
    cJSON_AS4CPP_ReplaceItemInObjectCaseSensitive(param_1,param_2,param_3);
  }
  return;
}
