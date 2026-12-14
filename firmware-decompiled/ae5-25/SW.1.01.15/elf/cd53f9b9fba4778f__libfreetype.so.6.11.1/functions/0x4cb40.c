// 功能：实现 FT_Stream_OpenLZW：初始化、分配或创建对象并建立所需关联；调用 FUN_0004c948、ft_mem_alloc、ft_mem_free、ft_lzwstate_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_OpenLZW
// 地址：0x4cb40
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stream_OpenLZW(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_24 [2];

  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  local_24[0] = FUN_0004c948(param_2);
  if (local_24[0] != 0) {
    return local_24[0];
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[7] = uVar4;
  piVar2 = (int *)ft_mem_alloc(uVar4,0x10c4,local_24);
  if (local_24[0] == 0) {
    iVar3 = param_1[7];
    *piVar2 = param_2;
    piVar2[1] = (int)param_1;
    piVar2[2] = iVar3;
    piVar2[0x430] = (int)(piVar2 + 0x42e);
    piVar2[0x42e] = 0;
    piVar2[0x42f] = (int)(piVar2 + 0x42e);
    iVar3 = FUN_0004c948(param_2);
    if (iVar3 != 0) {
      local_24[0] = iVar3;
      ft_mem_free(uVar4,piVar2);
      return local_24[0];
    }
    ft_lzwstate_init(piVar2 + 3,param_2);
    param_1[3] = piVar2;
    local_24[0] = 0;
  }
  param_1[1] = 0x7fffffff;
  param_1[5] = 0x4ce91;
  param_1[6] = 0x4cc31;
  param_1[2] = 0;
  *param_1 = 0;
  return local_24[0];
}
