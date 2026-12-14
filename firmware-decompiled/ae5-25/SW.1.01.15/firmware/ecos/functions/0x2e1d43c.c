// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e，使用字符串 "<Data Request Reach End>uReadSize=%d file pos…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1d43c
// 地址：0x2e1d43c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e1d47c) */

undefined4 FUN_ram_02e1d43c(int param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;

  iVar1 = *(int *)(param_1 + 0x29c);
  lVar2 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
  if ((*(int *)(iVar1 + 0x10) == 5) || (lVar2 + 0x8000U <= *(ulonglong *)(param_1 + 0x20))) {
    *param_2 = 0x8000;
  }
  else {
    *param_2 = *(int *)(param_1 + 0x20) - (int)lVar2;
    FUN_ram_02e6869e(
                    "<Data Request Reach End>uReadSize=%d file pos %llu read pointer after read %llu\n"
                    );
  }
  return 0;
}
