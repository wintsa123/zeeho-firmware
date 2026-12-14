// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_00020bbc、operator_new、FUN_0001a2fc、FUN_0001cc88，使用字符串 "unborrow"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ccd8
// 地址：0x1ccd8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_0001ccd8(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  bool bVar2;
  undefined4 uVar3;
  void *local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];

  FUN_000145a8(auStack_2c,*(undefined4 *)(param_1 + 4),"unborrow",1);
  FUN_00020bbc(*(undefined4 *)(param_1 + 4),"ResourceSilos::unborrowrequester:[%d][%d][%d]",
               param_2[2],*param_2,param_2[1]);
  if (*(char *)(param_1 + 0x54) == '\0') {
    pvVar1 = operator_new(0x2c);
    FUN_0001a2fc();
    local_3c = pvVar1;
    FUN_0001cc88(auStack_38,pvVar1);
    *(undefined4 *)((int)local_3c + 4) = 3;
    *(undefined4 *)((int)local_3c + 0xc) = *param_2;
    *(undefined4 *)((int)local_3c + 0x10) = param_2[1];
    *(undefined4 *)((int)local_3c + 0x14) = param_2[2];
    android::String8::setTo((String8 *)((int)local_3c + 0x18));
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    FUN_0001b7ea(auStack_34,&local_3c);
    FUN_00022e1c(uVar3,2,auStack_34);
    FUN_0001ab9c(auStack_30);
    FUN_000224e6((int)local_3c + 0x1c);
    if (*(char *)(param_1 + 0x54) == '\0') {
      bVar2 = *(int *)((int)local_3c + 8) == 0;
    }
    else {
      FUN_00020bbc(*(undefined4 *)(param_1 + 4),"resource exception");
      bVar2 = false;
    }
    FUN_0001ab9c(auStack_38);
  }
  else {
    FUN_00020bbc(*(undefined4 *)(param_1 + 4),"resource exception");
    bVar2 = false;
  }
  FUN_00014600(auStack_2c);
  return bVar2;
}
