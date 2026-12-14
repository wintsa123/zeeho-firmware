// 功能：实现 xmlRegisterOutputCallbacks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000d6f18、DAT_000d6f24，根据条件分支处理，读写参数对象字段。
// 名称：xmlRegisterOutputCallbacks
// 地址：0x481c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegisterOutputCallbacks
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_000d6f18 < 0xf) {
    iVar1 = DAT_000d6f18 * 0x10;
    *(undefined4 *)(&DAT_000d6f24 + iVar1) = param_3;
    *(undefined4 *)(&DAT_000d6f28 + iVar1) = param_4;
    *(undefined4 *)(&DAT_000d6f1c + iVar1) = param_1;
    *(undefined4 *)(&DAT_000d6f20 + iVar1) = param_2;
    DAT_000d6f14 = 1;
    DAT_000d6f18 = DAT_000d6f18 + 1;
  }
  return;
}
