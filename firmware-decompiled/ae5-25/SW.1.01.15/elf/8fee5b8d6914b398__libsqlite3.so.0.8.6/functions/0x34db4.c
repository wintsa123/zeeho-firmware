// 功能：实现 sqlite3_bind_zeroblob64：初始化、分配或创建对象并建立所需关联；调用 sqlite3_mutex_enter、sqlite3_bind_zeroblob、FUN_00027830、sqlite3_mutex_leave，操作全局量 LAB_00034e10，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_bind_zeroblob64
// 地址：0x34db4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_bind_zeroblob64(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  uVar1 = param_4;
  sqlite3_mutex_enter(*(undefined4 *)(*param_1 + 0xc));
  iVar3 = *param_1;
  uVar2 = (int)*(uint *)(iVar3 + 0x60) >> 0x1f;
  bVar4 = param_4 <= uVar2;
  if (uVar2 == param_4) {
    bVar4 = param_3 <= *(uint *)(iVar3 + 0x60);
  }
  if (bVar4) {
    uVar1 = sqlite3_bind_zeroblob(param_1,param_2,param_3,iVar3,uVar1);
    iVar3 = *param_1;
    if (*(char *)(iVar3 + 0x45) != '\0' || uVar1 == 0xc0a) goto LAB_00034e10;
  }
  else {
    uVar1 = 0x12;
    if (*(char *)(iVar3 + 0x45) != '\0') {
LAB_00034e10:
      uVar1 = FUN_00027830(iVar3);
      sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
      return uVar1;
    }
  }
  uVar2 = *(uint *)(iVar3 + 0x38);
  sqlite3_mutex_leave(*(undefined4 *)(iVar3 + 0xc));
  return uVar2 & uVar1;
}
