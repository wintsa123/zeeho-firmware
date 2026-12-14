// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c、memset、FUN_000770b8，使用字符串 "allocating attribute"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000770e2
// 地址：0x770e2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000770e2(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)0x0;
    if (param_2 != 0) {
      uVar5 = param_4;
      puVar1 = (undefined4 *)(*xmlMalloc)(0x4c);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0007612c(param_1,"allocating attribute",0);
      }
      else {
        memset(puVar1 + 1,0,0x48);
        *puVar1 = 0xf;
        puVar1[2] = param_3;
        puVar1[0xd] = param_5;
        iVar4 = *(int *)(param_1 + 0x1c);
        puVar1[0xe] = param_4;
        iVar2 = *(int *)(iVar4 + 0x10);
        if (param_6 == 0) {
          iVar2 = iVar2 + 0x30;
          uVar3 = 10;
        }
        else {
          iVar2 = iVar2 + 0x2c;
          uVar3 = 5;
        }
        FUN_000770b8(iVar2,uVar3,puVar1,iVar4,uVar5);
        FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,puVar1);
      }
    }
  }
  return puVar1;
}
