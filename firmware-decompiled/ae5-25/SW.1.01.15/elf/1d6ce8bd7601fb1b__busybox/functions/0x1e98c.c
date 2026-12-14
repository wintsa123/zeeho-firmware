// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086bec、FUN_00098d5c、FUN_000974ac，使用字符串 "getaddrinfo: %s: %d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e98c
// 地址：0x1e98c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e98c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined4 uVar5;
  int local_34 [4];
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34[1] = 0;
  local_34[0] = 0;
  local_34[2] = 10;
  local_20 = 0;
  local_18 = 0;
  uStack_14 = uStack_1c;
  iVar1 = FUN_00086bec(param_1,0,local_34 + 1,local_34);
  if (iVar1 == 0) {
    puVar2 = *(undefined4 **)(local_34[0] + 0x14);
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 1;
      *param_2 = *puVar3;
      param_2 = param_2 + 1;
      puVar3 = puVar4;
    } while (puVar4 != puVar2 + 7);
    FUN_00098d5c();
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
    FUN_000974ac("getaddrinfo: %s: %d",param_1,iVar1);
  }
  return uVar5;
}
