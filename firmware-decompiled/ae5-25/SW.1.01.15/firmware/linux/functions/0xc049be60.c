// 功能：解析用户路径的父目录：getname_flags 取 filename，path_parentat 完成路径父目录解析，restore_nameidata 恢复 audit 名字上下文，返回 parent path 与最后一段。
// 名称：filename_parentat
// 地址：0xc049be60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint filename_parentat(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,
                      undefined4 *param_5,undefined4 *param_6)

{
  uint uVar1;
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  undefined1 auStack_58 [48];
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_18;

  uVar1 = param_2;
  if (param_2 < 0xfffff001) {
    puStack_5c = auStack_58;
    iStack_24 = *(int *)(*(int *)(((uint)auStack_98 & 0xffffe000) + 0xc) + 0x31c);
    uStack_60 = 0;
    if (iStack_24 != 0) {
      uStack_60 = *(undefined4 *)(iStack_24 + 0x38);
    }
    *(undefined1 **)(*(int *)(((uint)auStack_98 & 0xffffe000) + 0xc) + 0x31c) = auStack_98;
    uStack_28 = param_2;
    uStack_18 = param_1;
    uVar1 = path_parentat(auStack_98,param_3 | 0x40,param_4);
    if (uVar1 == 0xfffffff6) {
      uVar1 = path_parentat(auStack_98,param_3,param_4);
    }
    if (uVar1 == 0xffffff8c) {
      uVar1 = path_parentat(auStack_98,0x20,param_4);
    }
    if (uVar1 == 0) {
      *param_5 = uStack_90;
      param_5[1] = uStack_8c;
      param_5[2] = uStack_88;
      param_5[3] = uStack_84;
      *param_6 = uStack_68;
      uVar1 = param_2;
    }
    else {
      putname(param_2);
    }
    restore_nameidata();
  }
  return uVar1;
}
