// 功能：实现 nmea_gen_destroy：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：nmea_gen_destroy
// 地址：0x12de8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_gen_destroy(void *param_1)

{
  if (*(int *)((int)param_1 + 0x14) != 0) {
    nmea_gen_destroy();
    *(undefined4 *)((int)param_1 + 0x14) = 0;
  }
  if (*(code **)((int)param_1 + 0x10) != (code *)0x0) {
    (**(code **)((int)param_1 + 0x10))(param_1);
  }
  free(param_1);
  return;
}
