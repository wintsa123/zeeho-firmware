// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 inet_pton、FUN_001b1204、memset、FUN_00195738、FUN_001b10b4，使用字符串 "%d"，根据条件分支处理，返回处理结果。
// 名称：FUN_001b0a18
// 地址：0x1b0a18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b0a18(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;

  local_4c = 0;
  iVar1 = inet_pton(2,param_1,auStack_48);
  if (0 < iVar1) {
    uVar2 = FUN_001b1204(2,auStack_48,param_1,param_2);
    return uVar2;
  }
  memset(auStack_38,0,0x20);
  local_34 = 2;
  uStack_30 = 1;
  puVar3 = (undefined1 *)0x0;
  if (param_2 != 0) {
    puVar3 = auStack_44;
    FUN_00195738(puVar3,0xc,"%d",param_2);
  }
  FUN_001b10b4(param_1,puVar3,auStack_38,&local_4c);
  return local_4c;
}
