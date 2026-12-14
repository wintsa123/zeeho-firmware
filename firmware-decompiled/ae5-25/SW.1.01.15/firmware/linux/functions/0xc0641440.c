// 功能：注册 tcf 动作模块：校验动作 ops 必需回调非空，调用 register_pernet_subsys 注册每网络命名空间子系统，检查全局动作链表中是否有相同 id 或名称的重复项，通过后把 ops 插入全局链表；重复返回 -EEXIST，失败返回错误码。
// 名称：tcf_register_action
// 地址：0xc0641440
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_register_action(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if ((((param_1[9] == 0) || (param_1[10] == 0)) || (param_1[0xd] == 0)) ||
     ((param_1[0xe] == 0 || (param_1[0xc] == 0)))) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = register_pernet_subsys(param_2);
    if (iVar1 == 0) {
      if ((undefined4 **)DAT_c082f8f4 != &DAT_c082f8f4) {
        iVar1 = param_1[6];
        puVar3 = DAT_c082f8f4;
        do {
          if ((iVar1 == puVar3[6]) ||
             (iVar2 = strcmp((char *)(param_1 + 2),(char *)(puVar3 + 2)), iVar2 == 0)) {
            unregister_pernet_subsys(param_2);
            return -0x11;
          }
          puVar3 = (undefined4 *)*puVar3;
        } while ((undefined4 **)puVar3 != &DAT_c082f8f4);
      }
      puVar3 = DAT_c082f8f8;
      DAT_c082f8f8 = param_1;
      *param_1 = &DAT_c082f8f4;
      param_1[1] = puVar3;
      *puVar3 = param_1;
      return 0;
    }
  }
  return iVar1;
}
