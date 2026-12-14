// 功能：实现 av_pixelutils_get_sad_fn：查询、读取或获取所需数据；操作全局量 LAB_0002b5a8_1，根据条件分支处理，使用常量 0x2b7e9、0x2b72d、0x2b5f1，返回处理结果。
// 名称：av_pixelutils_get_sad_fn
// 地址：0x2b948
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined1 * av_pixelutils_get_sad_fn(int param_1,int param_2)

{
  bool bVar1;
  undefined1 *apuStack_20 [5];

  apuStack_20[3] = (undefined1 *)0x2b7e9;
  apuStack_20[2] = (undefined1 *)0x2b72d;
  apuStack_20[1] = (undefined1 *)0x2b5f1;
  apuStack_20[0] = &LAB_0002b5a8_1;
  if (param_1 - 1U < 4) {
    bVar1 = param_2 - 1U == 3;
    if (param_2 - 1U < 4) {
      bVar1 = param_1 == param_2;
    }
    if (bVar1) {
      return apuStack_20[param_1 - 1U];
    }
  }
  return (undefined1 *)0x0;
}
