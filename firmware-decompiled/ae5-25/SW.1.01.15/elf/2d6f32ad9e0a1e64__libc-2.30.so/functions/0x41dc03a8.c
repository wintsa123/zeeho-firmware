// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mempcpy、FUN_41dc16e4、FUN_41dbfaa8、FUN_41dbf290，操作全局量 LAB_41dc03cc、LAB_41dc03e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dc03a8
// 地址：0x41dc03a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dc03a8(uint *param_1,void *param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *__src;

  __src = (void *)param_1[1];
  uVar3 = param_1[2] - (int)__src;
  pvVar2 = param_2;
  if (uVar3 < param_3) {
    if ((int)(*param_1 << 0x17) < 0) {
      param_3 = param_3 - uVar3;
      pvVar2 = mempcpy(param_2,__src,uVar3);
      FUN_41dc16e4(param_1);
      __src = (void *)param_1[1];
      uVar3 = param_1[2] - (int)__src;
      if (uVar3 < param_3) goto LAB_41dc03cc;
    }
    else {
LAB_41dc03cc:
      iVar1 = FUN_41dbfaa8(param_1);
      if (iVar1 != 0) {
        uVar3 = param_1[0x26];
        if (0x5e7 < uVar3 + 0xbe1a03f8) {
          FUN_41dbf290();
        }
        iVar1 = (**(code **)(uVar3 + 0x20))(param_1,param_2,param_3);
        return (int)pvVar2 + (iVar1 - (int)param_2);
      }
      __src = (void *)param_1[1];
      uVar3 = param_1[2] - (int)__src;
      if (uVar3 < param_3) {
        *param_1 = *param_1 | 0x10;
        goto LAB_41dc03e8;
      }
    }
  }
  else {
LAB_41dc03e8:
    if (uVar3 == 0) goto LAB_41dc03ea;
  }
  if (uVar3 <= param_3) {
    param_3 = uVar3;
  }
  pvVar2 = mempcpy(pvVar2,__src,param_3);
  param_1[1] = param_3 + (int)__src;
LAB_41dc03ea:
  return (int)pvVar2 - (int)param_2;
}
