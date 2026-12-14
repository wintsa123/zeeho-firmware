// 功能：释放指定资源区域：在父资源中查找匹配的 BUSY 资源并释放，唤醒等待该区域的进程。
// 名称：__release_region
// 地址：0xc0421f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __release_region(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;

  uVar1 = param_3 + -1 + param_2;
  puVar2 = *(uint **)(param_1 + 0x1c);
  puVar3 = (uint *)(param_1 + 0x1c);
  do {
    if (puVar2 == (uint *)0x0) {
LAB_c0421f6a:
      printk(&DAT_c074d294,param_2,param_2,0,uVar1,0);
      return;
    }
    if ((param_2 < *puVar2) || (puVar2[1] < uVar1)) {
      puVar3 = puVar2 + 6;
    }
    else {
      if ((int)puVar2[3] < 0) {
        if (puVar2[1] == uVar1 && *puVar2 == param_2) {
          *puVar3 = puVar2[6];
          if ((int)(puVar2[3] << 9) < 0) {
            __wake_up(&DAT_c0807878,3,1,0);
            free_resource(puVar2);
            return;
          }
          free_resource(puVar2);
          return;
        }
        goto LAB_c0421f6a;
      }
      puVar3 = puVar2 + 7;
    }
    puVar2 = (uint *)*puVar3;
  } while( true );
}
