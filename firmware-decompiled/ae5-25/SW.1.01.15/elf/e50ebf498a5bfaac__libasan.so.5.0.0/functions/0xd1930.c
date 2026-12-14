// 功能：实现 malloc_usable_size：初始化、分配或创建对象并建立所需关联；调用 FUN_000e833c、FUN_0003367c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_00132240、DAT_001899b9，根据条件分支处理，读写参数对象字段。
// 名称：malloc_usable_size
// 地址：0xd1930
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int malloc_usable_size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 *puVar7;
  undefined1 *local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;
  undefined1 auStack_28 [8];

  puVar7 = auStack_28 + 0x18;
  uVar5 = FUN_000e833c();
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_0003367c(&DAT_00132240,param_1,puVar7,param_4);
    cVar1 = DAT_001899b9;
    if (iVar2 == 0) {
      bVar6 = DAT_0015ae88 & 1;
    }
    else {
      bVar6 = 0;
    }
    if (bVar6 != 0) {
      local_438 = auStack_42c;
      local_430 = 0;
      uStack_434 = 0;
      local_2c = 0;
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,puVar7,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          uVar3 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,puVar7,0,uVar3,uVar4,cVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      FUN_000d6f58(param_1,&local_438);
      return 0;
    }
  }
  return iVar2;
}
