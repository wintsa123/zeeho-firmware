// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c、memset、FUN_00077282、FUN_000770b8，使用字符串 "allocating type"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000772ec
// 地址：0x772ec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000772ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)0x0;
    if (param_2 != 0) {
      iVar2 = param_1;
      uVar4 = param_3;
      puVar1 = (undefined4 *)(*xmlMalloc)(0x78);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0007612c(param_1,"allocating type",0);
      }
      else {
        memset(puVar1 + 1,0,0x74);
        *puVar1 = param_3;
        puVar1[2] = param_4;
        puVar1[9] = param_6;
        puVar1[0x1c] = param_5;
        if (param_7 == 0) {
          iVar5 = *(int *)(param_1 + 0x1c);
          uVar4 = 10;
          iVar3 = *(int *)(iVar5 + 0x10) + 0x30;
        }
        else {
          if (*(int *)(param_1 + 100) != 0) {
            iVar2 = FUN_00077282(param_1,*(undefined4 *)(param_1 + 0x74),puVar1,param_4,param_5,
                                 param_2,uVar4);
            *(int *)(param_1 + 0x78) = iVar2;
            if (iVar2 == 0) {
              (*xmlFree)(puVar1);
              return (undefined4 *)0x0;
            }
            *(undefined4 *)(param_1 + 0x7c) = 0;
            iVar2 = param_5;
          }
          iVar5 = *(int *)(param_1 + 0x1c);
          uVar4 = 5;
          iVar3 = *(int *)(iVar5 + 0x10) + 0x2c;
        }
        FUN_000770b8(iVar3,uVar4,puVar1,iVar5,iVar2);
        FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,puVar1);
      }
    }
  }
  return puVar1;
}
