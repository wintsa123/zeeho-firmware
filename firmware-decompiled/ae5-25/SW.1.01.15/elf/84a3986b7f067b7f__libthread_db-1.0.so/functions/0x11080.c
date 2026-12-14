// 功能：实现 td_ta_new：初始化、分配或创建对象并建立所需关联；调用 write、FUN_00012d4c、ps_pdread、calloc、DataMemoryBarrier，使用字符串 "td_ta_new "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_new
// 地址：0x11080
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_ta_new(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_24;
  int local_20;
  char local_1c;

  if (DAT_00025190 != 0) {
    write(2,"td_ta_new\n",10);
  }
  uVar3 = 0xc;
  iVar1 = FUN_00012d4c(param_1,"libpthread.so.0",0x17,&local_24);
  if (iVar1 == 0) {
    iVar1 = ps_pdread(param_1,local_24,&local_20,5);
    if (iVar1 != 0) {
      return 1;
    }
    if ((local_20 == 0x30332e32) && (local_1c == '\0')) {
      piVar2 = calloc(1,0x254);
      *param_2 = piVar2;
      if (piVar2 != (int *)0x0) {
        piVar2[2] = param_1;
        *piVar2 = (int)DAT_0002506c;
        piVar2[1] = (int)&DAT_0002506c;
        *(int **)((int)DAT_0002506c + 4) = piVar2;
        DataMemoryBarrier(0x1b);
        DAT_0002506c = piVar2;
        return 0;
      }
      uVar3 = 0x12;
    }
    else {
      uVar3 = 0x16;
    }
  }
  return uVar3;
}
