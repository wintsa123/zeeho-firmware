// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462、FUN_4156aa40、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4156a000
// 地址：0x4156a000
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4156a000(int *param_1,int param_2,int *param_3,uint param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 **ppuVar3;
  int iVar4;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined2 local_1c;
  undefined2 local_1a;

  iVar2 = *param_3;
  if (param_4 == 0) {
    *param_1 = iVar2;
    FUN_414d5462();
  }
  else {
    iVar4 = iVar2 + *(int *)(iVar2 + 0xc);
    iVar2 = *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 2 + iVar2;
    if ((param_4 & 0xc00000) == 0) {
      local_20 = QArrayData::shared_null;
      iVar2 = FUN_4156aa40(&local_20,iVar4,iVar2,param_4,0);
      puVar1 = local_20;
      if (iVar2 == 0) {
        *param_1 = *param_3;
        FUN_414d5462();
      }
      else {
        local_20 = QArrayData::shared_null;
        *param_1 = (int)puVar1;
      }
      ppuVar3 = &local_20;
    }
    else {
      local_1a = 0;
      local_1c = 0x223;
      ppuVar3 = &local_24;
      local_24 = QArrayData::shared_null;
      local_20 = (undefined1 *)
                 (CONCAT22(*(undefined2 *)(param_2 + 8),*(undefined2 *)(param_2 + 10)) | 0x2000200);
      iVar2 = FUN_4156aa40(ppuVar3,iVar4,iVar2,param_4,&local_20);
      puVar1 = local_24;
      if (iVar2 == 0) {
        *param_1 = *param_3;
        FUN_414d5462();
      }
      else {
        local_24 = QArrayData::shared_null;
        *param_1 = (int)puVar1;
      }
    }
    FUN_414d7bdc(ppuVar3);
  }
  return param_1;
}
