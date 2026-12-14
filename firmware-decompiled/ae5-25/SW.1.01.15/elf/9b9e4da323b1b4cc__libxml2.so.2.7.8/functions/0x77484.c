// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c、FUN_000770b8，使用字符串 "adding wildcard"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077484
// 地址：0x77484
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00077484(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)0x0;
    if (param_2 != 0) {
      uVar4 = param_4;
      puVar2 = (undefined4 *)(*xmlMalloc)(0x2c);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0007612c(param_1,"adding wildcard",0);
      }
      else {
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[1] = 0;
        puVar2[2] = uVar1;
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[5] = 0;
        puVar2[6] = uVar1;
        puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[9] = 0;
        puVar2[10] = uVar1;
        iVar3 = *(int *)(param_1 + 0x1c);
        *puVar2 = param_3;
        puVar2[3] = param_4;
        FUN_000770b8(*(int *)(iVar3 + 0x10) + 0x30,10,puVar2,iVar3,uVar4);
      }
    }
  }
  return puVar2;
}
