// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_00021d0e、FUN_00021d8c、operator_delete、FUN_0001e748，使用字符串 "http://xml.org/sax/features/namespaces"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f4c2
// 地址：0x1f4c2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001f4c2(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,QString *param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  void *pvVar5;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [8];
  QString aQStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;

  (**(code **)(*param_1 + 0x28))();
  puVar2 = operator_new(4);
  *puVar2 = 0;
  if (puVar2 != (undefined4 *)param_1[0xe]) {
    FUN_00021d0e();
    pvVar5 = (void *)param_1[0xe];
    param_1[0xe] = (int)puVar2;
    if ((pvVar5 != (void *)0x0) && (iVar3 = FUN_00021d8c(pvVar5), iVar3 == 0)) {
      operator_delete(pvVar5);
    }
  }
  pvVar5 = operator_new(0x4c);
  FUN_0001e748(pvVar5,param_1,param_1);
  FUN_000220ba(param_1 + 0xf,pvVar5);
  thunk_FUN_00021d8c(param_1[0xf] + 4);
  pcVar4 = *(code **)(*param_3 + 8);
  FUN_00021b1a(&local_70,"http://xml.org/sax/features/namespaces");
  FUN_00021b64(auStack_78,local_70,uStack_6c);
  iVar3 = (*pcVar4)(param_3,auStack_78,0);
  bVar1 = 0;
  if (iVar3 != 0) {
    pcVar4 = *(code **)(*param_3 + 8);
    FUN_00021b1a(&local_68,"http://xml.org/sax/features/namespace-prefixes");
    FUN_00021b64(auStack_74,local_68,uStack_64);
    bVar1 = (*pcVar4)(param_3,auStack_74,0);
    bVar1 = bVar1 ^ 1;
    FUN_00021dbe(auStack_74);
  }
  FUN_00021dbe(auStack_78);
  FUN_0001cd08(&local_68,param_1,param_4,bVar1);
  (**(code **)(*param_3 + 0x30))(param_3,&local_68);
  (**(code **)(*param_3 + 0x38))(param_3,&uStack_64);
  (**(code **)(*param_3 + 0x40))(param_3,auStack_58);
  (**(code **)(*param_3 + 0x48))(param_3,auStack_54);
  (**(code **)(*param_3 + 0x28))(param_3,auStack_60);
  iVar3 = (**(code **)(*param_3 + 0x54))(param_3,param_2);
  if (iVar3 == 0) {
    if (param_5 != (QString *)0x0) {
      QString::operator=(param_5,aQStack_4c);
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = local_48;
    }
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = local_44;
    }
  }
  FUN_0001e188(&local_68);
  return iVar3;
}
