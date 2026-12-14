// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000252ba、FUN_00020888，使用字符串 "TDLS: No supported ht capabilities received"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003da08
// 地址：0x3da08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003da08(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;

  if (*param_1 == 0) {
    FUN_000204c8(2,"TDLS: No supported ht capabilities received");
  }
  else {
    if (*param_2 == 0) {
      iVar1 = FUN_000252ba(0x1a);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    puVar4 = (undefined4 *)*param_1;
    puVar2 = (undefined4 *)*param_2;
    puVar5 = puVar4;
    do {
      puVar6 = puVar5 + 1;
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar5;
      puVar2 = puVar3;
      puVar5 = puVar6;
    } while (puVar6 != puVar4 + 6);
    *(undefined2 *)puVar3 = *(undefined2 *)puVar6;
    FUN_00020888(2,"TDLS: Peer HT capabilities",*param_2,0x1a);
  }
  return 0;
}
