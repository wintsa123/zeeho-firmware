// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a46ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f008
// 地址：0x9f008
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0009f008(int param_1)

{
  int iVar1;
  bool bVar2;
  int local_c;

  bVar2 = param_1 < 0;
  if (bVar2) {
    param_1 = -param_1;
  }
  if (param_1 < 0x2000000) {
    param_1 = param_1 << 6;
    iVar1 = (int)((ulonglong)((longlong)param_1 * (longlong)param_1) >> 0x20) << 1;
    iVar1 = (int)((ulonglong)
                  ((longlong)param_1 *
                  (longlong)
                  ((int)((ulonglong)
                         ((longlong)iVar1 *
                          (longlong)
                          (int)((ulonglong)
                                ((longlong)iVar1 *
                                 (longlong)
                                 (int)((ulonglong)((longlong)iVar1 * -0x4e585b6 + 0x94764a000000000)
                                      >> 0x20) + -0xa41cf1000000000) >> 0x20) + 0xffc736000000000)
                        >> 0x20) << 2)) >> 0x20) << 1;
  }
  else if (param_1 < 0x28f5c29) {
    iVar1 = (param_1 + -0x2000000) * 0x20;
    iVar1 = ((iVar1 >> 1) + 0x3243f69a) -
            (int)((ulonglong)((longlong)iVar1 * (longlong)iVar1) >> 0x20);
  }
  else {
    iVar1 = FUN_000a46ec(param_1,(int)((ulonglong)((longlong)param_1 * (longlong)param_1) >> 0x20) +
                                 0x13000,&local_c);
    if ((int)(local_c - 8U) < 1) {
      iVar1 = iVar1 >> (8U - local_c & 0xff);
    }
    else {
      iVar1 = iVar1 << (local_c - 8U & 0xff);
    }
    iVar1 = 0x6487ef00 - iVar1;
  }
  if (bVar2) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
