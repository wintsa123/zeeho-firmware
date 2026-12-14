// 功能：实现 gzrewind：处理相关业务逻辑；调用 lseek64、FUN_0001736c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzrewind
// 地址：0x17664
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 gzrewind(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  __off64_t _Var1;
  undefined4 uVar2;

  if (((param_1 != (undefined4 *)0x0) && (param_1[4] == 0x1c4f)) &&
     ((param_1[0x17] == 0 || (param_1[0x17] == -5)))) {
    uVar2 = 0;
    _Var1 = lseek64(param_1[5],*(__off64_t *)(param_1 + 0xe),0);
    if (_Var1 != -1) {
      *param_1 = 0;
      if (param_1[4] == 0x1c4f) {
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0xc] = 0;
      }
      param_1[0x16] = 0;
      FUN_0001736c(param_1,0,0,0x1c4f,uVar2,param_2,param_3);
      param_1[0x1a] = 0;
      *(undefined8 *)(param_1 + 2) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
