// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021d28、FUN_0002acfe、FUN_00029a32、FUN_00021b1a、QString::replace，使用字符串 "&quot;"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000260a4
// 地址：0x260a4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000260a4(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  if (param_4 == 0) {
    local_34 = *param_3;
    FUN_00021d28();
    local_30 = *param_2;
    FUN_00021d28();
    local_2c = param_4;
    FUN_0002acfe(param_1 + 0x14,&local_34);
    FUN_00029a32(&local_34);
  }
  else {
    local_48 = *param_2;
    FUN_00021d28();
    FUN_00021b1a(&local_44,"&quot;");
    uVar1 = QString::replace(&local_48,0x22,local_44,uStack_40,1);
    FUN_00021b1a(&local_3c,"&apos;");
    puVar2 = (undefined4 *)QString::replace(uVar1,0x27,local_3c,uStack_38,1);
    local_34 = *param_3;
    FUN_00021d28();
    local_30 = *puVar2;
    FUN_00021d28();
    local_2c = 0;
    FUN_0002acfe(param_1 + 0x14,&local_34);
    FUN_00029a32(&local_34);
    FUN_00021dbe(&local_48);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar5 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 + 1 < *(int *)(*(int *)(param_1 + 0x14) + 4)) {
    uVar1 = 0;
    FUN_00021b1a(&local_34,"recursive entities");
    FUN_00021b64(&local_3c,local_34,local_30);
    FUN_00023594(param_1,&local_3c);
    FUN_00021dbe(&local_3c);
  }
  else if (((*(char *)(param_1 + 0x43) == '\0') ||
           (piVar3 = *(int **)(param_1 + 0x8c), piVar3 == (int *)0x0)) ||
          (iVar5 = (**(code **)(*piVar3 + 0x10))(piVar3,param_3), iVar5 != 0)) {
    uVar1 = 1;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x24))(&local_34);
    FUN_00023594(param_1,&local_34);
    FUN_00021dbe(&local_34);
    uVar1 = 0;
  }
  return uVar1;
}
