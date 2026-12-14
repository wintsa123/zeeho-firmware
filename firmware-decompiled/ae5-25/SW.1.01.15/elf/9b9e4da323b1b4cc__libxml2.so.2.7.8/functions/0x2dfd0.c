// 功能：实现 xmlGetDocEntity：查询、读取或获取所需数据；调用 xmlHashLookup、xmlGetPredefinedEntity，根据条件分支处理，读写参数对象字段。
// 名称：xmlGetDocEntity
// 地址：0x2dfd0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlGetDocEntity(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 uVar3;

  uVar2 = param_2;
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(*(int *)(param_1 + 0x2c) + 0x30) != 0)) {
      uVar3 = xmlHashLookup();
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      param_3 = extraout_r2_00;
      if ((int)uVar3 != 0) {
        return;
      }
    }
    if (((*(int *)(param_1 + 0x28) != 1) && (*(int *)(param_1 + 0x30) != 0)) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x30), iVar1 != 0)) {
      uVar3 = xmlHashLookup(iVar1,param_2);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      param_3 = extraout_r2;
      if ((int)uVar3 != 0) {
        return;
      }
    }
  }
  xmlGetPredefinedEntity(param_2,uVar2,param_3,param_4);
  return;
}
