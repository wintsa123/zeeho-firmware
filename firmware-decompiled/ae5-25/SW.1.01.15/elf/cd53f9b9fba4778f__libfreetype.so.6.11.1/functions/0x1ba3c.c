// 功能：实现 FT_Outline_New：初始化、分配或创建对象并建立所需关联；调用 ft_mem_realloc、FT_Outline_Done_Internal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Outline_New
// 地址：0x1ba3c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Outline_New(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_1c;

  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  iVar2 = *param_1;
  if (iVar2 == 0 || param_4 == (undefined4 *)0x0) {
    return 6;
  }
  *param_4 = 0;
  param_4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (param_2 < param_3 || (int)param_3 < 0) {
    iVar2 = 6;
  }
  param_4[3] = 0;
  param_4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  if (param_2 >= param_3 && (int)param_3 >= 0) {
    if (param_2 < 0x8000) {
      uVar1 = ft_mem_realloc(iVar2,8,0,param_2,0,&iStack_1c);
      param_4[1] = uVar1;
      if (iStack_1c == 0) {
        uVar1 = ft_mem_realloc(iVar2,1,0,param_2,0,&iStack_1c);
        param_4[2] = uVar1;
        if (iStack_1c == 0) {
          uVar1 = ft_mem_realloc(iVar2,2,0,param_3,0,&iStack_1c);
          param_4[3] = uVar1;
          if (iStack_1c == 0) {
            *(short *)((int)param_4 + 2) = (short)param_2;
            *(short *)param_4 = (short)param_3;
            param_4[4] = param_4[4] | 1;
            return 0;
          }
        }
      }
      param_4[4] = param_4[4] | 1;
      FT_Outline_Done_Internal(iVar2,param_4);
      iVar2 = iStack_1c;
    }
    else {
      iVar2 = 10;
    }
  }
  return iVar2;
}
