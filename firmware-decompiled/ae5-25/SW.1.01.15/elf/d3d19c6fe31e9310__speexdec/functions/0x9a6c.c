// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：FUN_00009a6c
// 地址：0x9a6c
// 组件：speexdec
// 反编译器：Ghidra 12.2

void FUN_00009a6c(void)

{
  puts("Usage: speexdec [options] input_file.spx [output_file]");
  putchar(10);
  puts("Decodes a Speex file and produce a WAV file or raw file");
  putchar(10);
  puts("input_file can be:");
  puts("  filename.spx         regular Speex file");
  puts("  -                    stdin");
  putchar(10);
  puts("output_file can be:");
  puts("  filename.wav         Wav file");
  puts("  filename.*           Raw PCM file (any extension other that .wav)");
  puts("  -                    stdout");
  puts("  (nothing)            Will be played to soundcard");
  putchar(10);
  puts("Options:");
  puts(" --enh                 Enable perceptual enhancement (default)");
  puts(" --no-enh              Disable perceptual enhancement");
  puts(" --force-nb            Force decoding in narrowband");
  puts(" --force-wb            Force decoding in wideband");
  puts(" --force-uwb           Force decoding in ultra-wideband");
  puts(" --mono                Force decoding in mono");
  puts(" --stereo              Force decoding in stereo");
  puts(" --rate n              Force decoding at sampling rate n Hz");
  printf(" --packet-loss n       Simulate n %% random packet loss\n");
  puts(" -V                    Verbose mode (show bit-rate)");
  puts(" -h, --help            This help");
  puts(" -v, --version         Version information");
  puts(" --pf                  Deprecated, use --enh instead");
  puts(" --no-pf               Deprecated, use --no-enh instead");
  putchar(10);
  puts("More information is available from the Speex site: http://www.speex.org");
  putchar(10);
  puts("Please report bugs to the mailing list `speex-dev@xiph.org\'.");
  return;
}
