// 功能：实现 SOBJ_ServoTrackBufMemInit：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、Addr、Size，使用字符串 "StreamObject"，并访问全局量 DAT_0003236c，根据条件分支处理。
// 名称：SOBJ_ServoTrackBufMemInit
// 地址：0x1dc1c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_ServoTrackBufMemInit(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    __android_log_print(5,"StreamObject","[SOBJ ERR] Invalid TrackBuf Info: Addr(%x)/Size(%x)\n",
                        param_1,param_2);
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = 0;
    DAT_0003236c = param_1;
    DAT_00032370 = param_2;
  }
  return uVar1;
}
