// 功能：实现 omp_get_affinity_format：转换、编码或序列化数据；调用 strlen、memcpy，操作全局量 DAT_00042234，根据条件分支处理，读写参数对象字段。
// 名称：omp_get_affinity_format
// 地址：0x2e610
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

size_t omp_get_affinity_format(void *param_1,uint param_2)

{
  char *__src;
  size_t sVar1;

  __src = DAT_00042234;
  sVar1 = strlen(DAT_00042234);
  if (param_2 != 0) {
    if (param_2 <= sVar1) {
      memcpy(param_1,__src,param_2 - 1);
      *(undefined1 *)((int)param_1 + (param_2 - 1)) = 0;
      return sVar1;
    }
    memcpy(param_1,__src,sVar1 + 1);
  }
  return sVar1;
}
