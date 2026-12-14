// 功能：实现 td_ta_thr_iter：处理相关业务逻辑；调用 write、FUN_00012d4c、FUN_000114ec，使用字符串 "td_ta_thr_iter "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_thr_iter
// 地址：0x11648
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_ta_thr_iter(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;

  if (DAT_00025190 != 0) {
    write(2,"td_ta_thr_iter\n",0xf);
  }
  puVar2 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar2) {
        iVar1 = param_1[0x3b];
        if (iVar1 == 0) {
          iVar1 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x16,param_1 + 0x3b);
          if (iVar1 != 0) {
            return 1;
          }
          iVar1 = param_1[0x3b];
        }
        iVar1 = FUN_000114ec(param_1,param_2,param_3,param_4,param_5,iVar1,1);
        if (iVar1 != 0) {
          return iVar1;
        }
        if ((param_1[0x3a] == 0) &&
           (iVar1 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x15,param_1 + 0x3a), iVar1 != 0)) {
          return 1;
        }
        iVar1 = FUN_000114ec(param_1,param_2,param_3,param_4);
        return iVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_0002506c);
  }
  return 8;
}
