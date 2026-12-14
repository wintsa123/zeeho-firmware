// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021d28、FUN_0001e0f0、FUN_00021b1a、QString::indexOf、QString::remove，操作全局量 DAT_0003d3e8、LAB_0001e6b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e612
// 地址：0x1e612
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001e612(undefined4 param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  char local_2d;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 uStack_24;

  if (DAT_0003d3e8 == 0) {
    local_28 = (undefined4 *)*param_2;
    local_2d = '\x01';
    FUN_00021d28();
  }
  else {
    FUN_0001e0f0(&local_2c,param_2,&local_2d);
    if (local_2d == '\0') {
LAB_0001e6b0:
      local_28 = &QArrayData::shared_null;
    }
    else {
      while( true ) {
        FUN_00021b1a(&local_28,&DAT_0002b092);
        iVar2 = QString::indexOf(&local_2c,local_28,uStack_24,0,1);
        if (iVar2 == -1) break;
        if (DAT_0003d3e8 == 2) {
          local_2d = '\0';
          goto LAB_0001e6b0;
        }
        QString::remove((int)&local_2c,iVar2);
      }
      local_2d = '\x01';
      local_28 = local_2c;
      local_2c = &QArrayData::shared_null;
    }
    FUN_00021dbe(&local_2c);
  }
  pvVar1 = (void *)0x0;
  if (local_2d != '\0') {
    pvVar1 = operator_new(0x38);
    FUN_0001e3b4(pvVar1,param_1,0,&local_28);
    thunk_FUN_00021d8c((int)pvVar1 + 4);
  }
  FUN_00021dbe(&local_28);
  return pvVar1;
}
