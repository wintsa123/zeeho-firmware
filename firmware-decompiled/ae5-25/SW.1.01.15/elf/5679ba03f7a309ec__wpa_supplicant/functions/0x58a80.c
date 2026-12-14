// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f7a、FUN_00053bb6、FUN_00053c0c、FUN_00059194、FUN_00058a40，使用字符串 "DIRECT-"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058a80
// 地址：0x58a80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00058a80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uStack_1c;

  uStack_1c = param_2;
  puVar2 = (undefined1 *)FUN_00020f7a(param_2,0x24,param_3,param_4,param_1);
  puVar2[1] = 0;
  *puVar2 = 0x50;
  *(undefined4 *)(puVar2 + 4) = *param_4;
  *(undefined2 *)(puVar2 + 8) = *(undefined2 *)(param_4 + 1);
  iVar3 = *param_1;
  *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(iVar3 + 0x84c);
  *(undefined2 *)(puVar2 + 0xe) = *(undefined2 *)(iVar3 + 0x850);
  iVar3 = *param_1;
  *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)(iVar3 + 0x84c);
  uVar1 = *(undefined2 *)(iVar3 + 0x850);
  puVar2[0x21] = 0;
  *(undefined2 *)(puVar2 + 0x14) = uVar1;
  puVar2[0x20] = 100;
  puVar2[0x22] = 0x30;
  puVar2[0x23] = 4;
  FUN_00053bb6(param_2);
  FUN_00053bb6(param_2,7);
  FUN_00053c0c(param_2,"DIRECT-",7);
  FUN_00053bb6(param_2,1);
  FUN_00053bb6(param_2,8);
  FUN_00053bb6(param_2,0x8c);
  FUN_00053bb6(param_2,0x12);
  FUN_00053bb6(param_2,0x98);
  FUN_00053bb6(param_2,0x24);
  FUN_00053bb6(param_2,0xb0);
  FUN_00053bb6(param_2,0x48);
  FUN_00053bb6(param_2,0x60);
  FUN_00053bb6(param_2,0x6c);
  if (param_5 == 0) {
    uStack_1c._0_3_ = CONCAT12(*(undefined1 *)(*param_1 + 4),(undefined2)uStack_1c);
  }
  else {
    iVar3 = FUN_00059194(param_5,(int)&uStack_1c + 3,(int)&uStack_1c + 2);
    if (iVar3 != 0) {
      FUN_00058a40(param_1,"Failed to convert freq to channel");
      return 0xffffffff;
    }
  }
  FUN_00053bb6(param_2,3);
  FUN_00053bb6(param_2,1);
  FUN_00053bb6(param_2,uStack_1c._2_1_);
  FUN_00053c98(param_2,param_3);
  return 0;
}
