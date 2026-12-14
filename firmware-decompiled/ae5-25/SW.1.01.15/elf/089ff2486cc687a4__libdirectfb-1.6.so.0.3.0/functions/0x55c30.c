// 功能：实现 dfb_screens_register：初始化、分配或创建对象并建立所需关联；调用 direct_messages_error、direct_calloc，使用字符串 "DirectFB/Core/screen: Maximum number of scree…"，并访问全局量 DAT_000c0ca0，根据条件分支处理。
// 名称：dfb_screens_register
// 地址：0x55c30
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_screens_register
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (DAT_000c0ca0 == 4) {
    if ((*direct_config & 8) == 0) {
      direct_messages_error("DirectFB/Core/screen: Maximum number of screens reached!\n");
      return 0;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = direct_calloc(1,0x18,param_3,&__DT_PLTGOT,param_4);
    iVar1 = DAT_000c0ca0;
    DAT_000c0ca0 = DAT_000c0ca0 + 1;
    *(undefined4 *)(iVar2 + 8) = param_1;
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    *(undefined4 *)(iVar2 + 0x10) = param_2;
    (&DAT_000c0ca4)[iVar1] = iVar2;
  }
  return iVar2;
}
