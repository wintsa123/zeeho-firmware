// 功能：实现 sqlite3_reset：清理、释放相关资源或注销对象；调用 sqlite3_mutex_enter、FUN_0001c390、FUN_000567f4、FUN_00027830、sqlite3_mutex_leave，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_reset
// 地址：0x57a88
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_reset(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    sqlite3_mutex_enter(*(undefined4 *)(iVar3 + 0xc));
    iVar2 = param_1[0x20];
    if ((int)(uint)(iVar2 == 0) <= param_1[0x21]) {
      FUN_0001c390(iVar3,param_1,iVar2,param_1[0x21] - (uint)(iVar2 == 0),param_4);
    }
    uVar1 = FUN_000567f4(param_1);
    param_1[9] = -1;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0xc] = 0;
    param_1[8] = 1;
    param_1[5] = 0x2df20da3;
    *(undefined2 *)((int)param_1 + 0x8e) = 0xff02;
    if (*(char *)(iVar3 + 0x45) == '\0' && uVar1 != 0xc0a) {
      uVar1 = *(uint *)(iVar3 + 0x38) & uVar1;
    }
    else {
      uVar1 = FUN_00027830(iVar3);
    }
    sqlite3_mutex_leave(*(undefined4 *)(iVar3 + 0xc));
  }
  return uVar1;
}
