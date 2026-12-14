// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045c14、FUN_00042048、FUN_00036f34，使用字符串 "ssl/statem/statem_clnt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004667c
// 地址：0x4667c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0004667c(int param_1)

{
  int iVar1;
  code *pcVar2;

  iVar1 = FUN_00045c14();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x538) != -1) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x4d0) + 0x14c);
    if (pcVar2 != (code *)0x0) {
      iVar1 = (*pcVar2)(param_1,*(undefined4 *)(*(int *)(param_1 + 0x4d0) + 0x150));
      if (iVar1 == 0) {
        FUN_00042048(param_1,0x71,0x1ba,0x148,"ssl/statem/statem_clnt.c",0xb06);
        return 0;
      }
      if (iVar1 < 0) {
        FUN_00042048(param_1,0x50,0x1ba,0x41,"ssl/statem/statem_clnt.c",0xb0c);
        return 0;
      }
    }
  }
  if ((*(int *)(param_1 + 0x5b8) == 0) || (iVar1 = FUN_00036f34(param_1), iVar1 != 0)) {
    return 1;
  }
  return ~*(uint *)(param_1 + 0x4ac) & 1;
}
